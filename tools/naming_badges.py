#!/usr/bin/env python3

import argparse
import json
import multiprocessing
import os
import re
from pathlib import Path

from report_badges import badge

SYMBOL = re.compile(r"(\S+) kind:(\w+)")
PLAIN = re.compile(r"(?:func|data|Struct|Enum|Type)_(?:ov\d+_)?(?:jpn_|eur_)?[0-9a-f]{8}")
PLAIN_FIELD = re.compile(r"unknown\d*_[0-9a-f]+_(?:\d+_)?|unk\d*(?:_[0-9a-fA-F]+)?|(?:arg|var)\d+")
GROUPS = {"function": "functions", "data": "data", "bss": "data"}


def identifier(symbol: str) -> str:
    if not symbol.startswith("_Z") or symbol.startswith("_ZZ"):
        return symbol
    i = 3 if symbol.startswith("_ZN") else 2
    while i < len(symbol) and symbol[i] in "KVr":
        i += 1
    name = symbol
    while i < len(symbol) and symbol[i].isdigit():
        j = i
        while symbol[j].isdigit():
            j += 1
        end = j + int(symbol[i:j])
        name, i = symbol[j:end], end
    return name


def generated(symbol: str) -> bool:
    return symbol[0] in ".@" or "$" in symbol or symbol.startswith(("__sinit_", "_ZZ"))


def count_symbols(config: Path) -> dict:
    totals = {"functions": [0, 0], "data": [0, 0]}
    for path in config.rglob("symbols.txt"):
        for line in path.read_text(encoding="utf-8").splitlines():
            m = SYMBOL.match(line)
            if not m or m[2] not in GROUPS or generated(m[1]):
                continue
            total = totals[GROUPS[m[2]]]
            total[1] += 1
            if not PLAIN.match(identifier(m[1])):
                total[0] += 1
    return totals


def parse_args(tree: Path, path: Path, region: str) -> list:
    lang = ["-x", "c"] if path.suffix == ".c" else ["-x", "c++", "-std=gnu++11"]
    defines = ["-Dusa=1", "-Deur=1"] if region == "eur" else [f"-D{region}=1"]
    return lang + ["--target=armv5te-none-eabi", "-fsigned-char", "-I", str(tree / "include"), *defines,
                   "-ferror-limit=0", "-Wno-everything", "-fms-extensions", "-fms-compatibility"]


def scan_fields(job: tuple) -> dict:
    import clang.cindex as ci

    tree, region, paths = job
    records = {ci.CursorKind.STRUCT_DECL, ci.CursorKind.UNION_DECL, ci.CursorKind.CLASS_DECL}
    root = os.path.normcase(os.path.abspath(tree)) + os.sep
    index = ci.Index.create()
    seen, found = set(), {}

    def inside(cursor):
        f = cursor.location.file
        return f is not None and os.path.normcase(os.path.abspath(f.name)).startswith(root)

    def walk(cursor):
        for child in cursor.get_children():
            if child.kind == ci.CursorKind.FIELD_DECL and child.spelling:
                owner = child.semantic_parent
                while owner.is_anonymous() and owner.semantic_parent.kind in records:
                    owner = owner.semantic_parent
                key = (owner.type.get_canonical().spelling, child.spelling)
                found[key] = not PLAIN_FIELD.fullmatch(child.spelling)
            elif child.kind in records or child.kind in (ci.CursorKind.NAMESPACE, ci.CursorKind.LINKAGE_SPEC):
                walk(child)

    for path in paths:
        tu = index.parse(str(path), args=parse_args(tree, path, region),
                         options=ci.TranslationUnit.PARSE_SKIP_FUNCTION_BODIES)
        for child in tu.cursor.get_children():
            if not inside(child) or child.location.file.name in seen:
                continue
            if child.kind in records or child.kind in (ci.CursorKind.NAMESPACE, ci.CursorKind.LINKAGE_SPEC,
                                                       ci.CursorKind.TYPEDEF_DECL, ci.CursorKind.VAR_DECL):
                walk(child)
        seen.update(inc.include.name for inc in tu.get_includes())
    return found


def count_fields(tree: Path, region: str) -> list:
    sources = sorted(p for p in (tree / "src").rglob("*") if p.suffix in (".c", ".cpp"))
    workers = max(1, (os.cpu_count() or 2) - 1)
    jobs = [(tree, region, sources[i::workers]) for i in range(workers)]
    found = {}
    with multiprocessing.Pool(workers) as pool:
        for part in pool.imap_unordered(scan_fields, jobs):
            found.update(part)
    return [sum(found.values()), len(found)]


def main() -> None:
    parser = argparse.ArgumentParser(description="Count a region's named symbols and fields as shields.io endpoint badges")
    parser.add_argument("region", help="usa, jpn or eur")
    parser.add_argument("--tree", type=Path, default=Path("."), help="decomp checkout (default: here)")
    parser.add_argument("--fields", action="store_true", help="also count struct fields (needs libclang)")
    parser.add_argument("-o", "--out-dir", type=Path, help="write named_<group>.json here")
    parser.add_argument("-l", "--label-prefix", default="", help="prefix each badge label, e.g. USA")
    args = parser.parse_args()

    prefix = f"{args.label_prefix} " if args.label_prefix else ""
    counts = count_symbols(args.tree / "config" / args.region)
    if args.fields:
        counts["fields"] = count_fields(args.tree.resolve(), args.region)
    for group, (named, total) in counts.items():
        data = badge(f"{prefix}named {group}", 100 * named / total if total else 0)
        if args.out_dir is not None:
            args.out_dir.mkdir(parents=True, exist_ok=True)
            (args.out_dir / f"named_{group}.json").write_text(json.dumps(data) + "\n")
        print(f"{'named ' + group:<16} {data['message']:>8}  ({named}/{total})")


if __name__ == "__main__":
    main()
