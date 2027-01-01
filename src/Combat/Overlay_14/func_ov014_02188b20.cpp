#include <globaldefs.h>

struct Struct_ov014_02188b20 {
    unsigned short groupCount_0_;
    unsigned short hauntCount_2_;
    unsigned short zoneIdCount_4_;
    unsigned short stringCount_6_;
    char unknown_8_[0xc - 8];
    char* pData_c_;
};

extern "C" int FixMonsterHauntsStringPointer_ov014_02188ba0(struct Struct_ov014_02188b20* monsterHaunts, int initial, int fallback);

// USA: FixMonsterHauntsStringPointers_ov014_02188b20
extern "C" ARM int FixMonsterHauntsStringPointers_ov014_02188b20(struct Struct_ov014_02188b20* monsterHaunts, int isSkipped) {
    if (monsterHaunts == 0 || isSkipped != 0) return 0;

    unsigned short groupCount = monsterHaunts->groupCount_0_;
    char* entries = monsterHaunts->pData_c_;
    unsigned short hauntCount = monsterHaunts->hauntCount_2_;
    char* zoneIdsEnd = entries + groupCount * 4;
    unsigned short zoneIdCount = monsterHaunts->zoneIdCount_4_;
    zoneIdsEnd = zoneIdsEnd + hauntCount * 4;
    zoneIdsEnd = zoneIdsEnd + zoneIdCount * 2;
    int stringPointersOffset = (int)(zoneIdsEnd - entries);
    stringPointersOffset = (stringPointersOffset + 3) & ~3;
    int fallback = 0;
    unsigned short stringCount = monsterHaunts->stringCount_6_;
    int* stringPointer = (int*)(entries + stringPointersOffset);
    int i = 0;

    while (i < stringCount) {
        *stringPointer = FixMonsterHauntsStringPointer_ov014_02188ba0(monsterHaunts, *stringPointer, fallback);
        stringPointer++;
        i++;
    }
    return 1;
}
