#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include <globaldefs.h>

#if defined(jpn)
#define func_020de848 func_020e01c4
#endif

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

struct SkillTable_0200f3a4_8;
struct SkillTable_0209a470;
struct SpellTable_02086f24_6;
struct Struct_02013fb4;
extern "C" void func_020de848(void *itemTable);
extern "C" void ClearSpellTable_0209a804(int *table);
extern "C" void ClearSkillTable_0209a338(struct SkillTable_0200f3a4_8 *table);
extern "C" void BuildSkillTable_0209a470(struct SkillTable_0209a470 *table,
                                                                                                    SafeAllocator *allocator,
                                                                                                    struct Struct_02013fb4 *scriptData,
                                                                                                    int scriptSize);
extern "C" void BuildSpellTable_0209a8b4(struct SpellTable_02086f24_6 *table,
                                                                                                    SafeAllocator *allocator,
                                                                                                    struct Struct_02013fb4 *scriptData,
                                                                                                    int scriptSize);
extern "C" void LoadItemTableByCategories_020dea64(void *itemTable, void *allocator, void *fileData, unsigned int fileSize, const void *categories, int categoryCount);
extern "C" char data_ov002_0216c96e[];

// USA: BuildLoadedMenuTables_ov002_02156c7c
extern "C" ARM void BuildLoadedMenuTables_ov002_02156c7c(char *arg0) {
    void *var0;
    unsigned int var1;
    void *var2;
    unsigned int var3;
    void *var4;
    unsigned int var5;

    if (!(*(unsigned int *) (arg0 + 0x2000 + RG(0x47c, 0x2ac)) & 0x10)) return;

    BackgroundLoader *var6 = BackgroundLoader::GetInstance();
    unsigned char var7          = 0;
    for (unsigned char var8 = 0; var8 < 3; var8++) {
        if (var6->GetTaskStatus(*(int *) (arg0 + var8 * 4 + 0x1000 + RG(0xba4, 0xa6c)))) {
            var7++;
        }
    }
    if (var7 != 3) return;

    int *var9 = (int *) (arg0 + RG(0x3a4, 0x26c) + 0x1800);
    if (var6->GetTaskStatus(*(int *) (arg0 + 0x1000 + RG(0xba4, 0xa6c)))) {
        var6->GetLoadedFileByID(*var9, &var0, &var1);
        ((SafeAllocator *) (arg0 + RG(0, 0x374) + RG(0x810, 0x400)))->Reset();
        func_020de848(arg0 + RG(0x3ec, 0) + RG(0x400, 0x750));
        LoadItemTableByCategories_020dea64(arg0 + RG(0x3ec, 0) + RG(0x400, 0x750), arg0 + RG(0, 0x374) + RG(0x810, 0x400), var0, var1, data_ov002_0216c96e, 2);
        var6->RemoveTask(*var9);
        *var9 = -1;
    }
    var9 = (int *) (arg0 + RG(0x3a8, 0xa70) + RG(0x1800, 0x1000));
    if (var6->GetTaskStatus(*(int *) (arg0 + 0x1000 + RG(0xba8, 0xa70)))) {
        var6->GetLoadedFileByID(*var9, &var2, &var3);
        ClearSpellTable_0209a804((int *) (arg0 + RG(0x44, 0x27c) + RG(0x2400, 0x2000)));
        if (var2 != NULL && var3 != 0) {
            BuildSpellTable_0209a8b4(
                (struct SpellTable_02086f24_6 *) (arg0 + RG(0x44, 0x27c) + RG(0x2400, 0x2000)), (SafeAllocator *) (arg0 + RG(0x8c, 0x7f0) + RG(0x800, 0)),
                (struct Struct_02013fb4 *) var2, var3);
        }
        var6->RemoveTask(*var9);
        *var9 = -1;
    }
    var9 = (int *) (arg0 + RG(0x3ac, 0x274) + 0x1800);
    if (var6->GetTaskStatus(*(int *) (arg0 + 0x1000 + RG(0xbac, 0xa74)))) {
#if !defined(jpn)
        if (*(unsigned char *) (arg0 + 0x2000 + 0x485) == 0) {
#endif
            var6->GetLoadedFileByID(*var9, &var4, &var5);
            ((SafeAllocator *) (arg0 + RG(0, 0x3b4) + RG(0x850, 0x400)))->Reset();
            ClearSkillTable_0209a338((struct SkillTable_0200f3a4_8 *) (arg0 + RG(0x3c, 0x274) + RG(0x2400, 0x2000)));
            if (var4 != NULL && var5 != 0) {
                BuildSkillTable_0209a470(
                    (struct SkillTable_0209a470 *) (arg0 + RG(0x3c, 0x274) + RG(0x2400, 0x2000)), (SafeAllocator *) (arg0 + RG(0, 0x3b4) + RG(0x850, 0x400)),
                    (struct Struct_02013fb4 *) var4, var5);
            }
#if !defined(jpn)
        }
#endif
        var6->RemoveTask(*var9);
        *var9 = -1;
    }
    *(unsigned int *) (arg0 + 0x2000 + RG(0x47c, 0x2ac)) |= 0x20;
}
