#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
#include "Resource/StringList.h"

extern "C" int ParseDecimal_02005a94(signed char* string);
extern "C" void DrawItemInfoPanelMonsters_ov023_021e0f44(void* panel);

struct Struct_020534ac;

extern "C" int GetDefeatedMonsterListEntries_020ac020(void* arg0, short* monsterIds, int* entries, int count);

struct Struct_ov023_021e0c80 {
    char unknown_0_;
    unsigned char unknown_1_;
    short unknown_2_;
    char* pText_4_;
};

struct Struct_ov023_021e0c80_2 {
    short unknown_0_;
    short entryCount_2_;
    struct Struct_ov023_021e0c80* pEntries_4_;
};

// USA: LoadItemInfoPanelMonsterNames_ov023_021e0c80
extern "C" ARM int LoadItemInfoPanelMonsterNames_ov023_021e0c80(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e0c80_1872=0x6cc};
#else
 enum {Enum_ov023_021e0c80_1872=0x750};
#endif
    int entries[24];
    short monsterIds[24];
    unsigned char var2[24];
    int fileData;
    int fileSize;

    memset((char*)panel + 0xbc, 0, 6);
    *(short*)((char*)panel + 0xc2) = 0;

    short count = 0;

    struct Struct_ov023_021e0c80_2* group = *(struct Struct_ov023_021e0c80_2**)((char*)panel + 0x84);
    if (group) {
        int i;
        short entryCount;
        struct Struct_ov023_021e0c80* entry;
        entry = group->pEntries_4_;
        entryCount = group->entryCount_2_;
        for (i = 0; i < entryCount; i++, entry++) {
            if (entry->unknown_1_ == 0 || entry->pText_4_ == 0) continue;
            signed char firstCharacter = entry->pText_4_[0];
            if (firstCharacter < 0x30 || firstCharacter > 0x39) continue;
            short number = ParseDecimal_02005a94((signed char*)entry->pText_4_);
            short monsterId = number;
            signed char var13 = 0;
            if (10000 <= number) {
                monsterId -= 10000;
                var13 = 1;
            }
            monsterIds[count] = monsterId;
            var2[count] = var13;
            count++;
            if (count >= 0x18) break;
        }
    }

    if (count > 0) {
        if (GetDefeatedMonsterListEntries_020ac020(0, monsterIds, entries, count)) {
            int i;
            for (i = 0; i < count; i++) {
                short monsterId = monsterIds[i];
                if (monsterId < 1 || monsterId > 0x134) continue;
                unsigned char var16 = var2[i];
                if (var16 == 0) {
                    if (((unsigned int)(entries[i] << 0xe) >> 0x19) != 0) goto store021e0c80;
                }
                if (var16 != 0) {
                    if (((unsigned int)(entries[i] << 0x7) >> 0x19) != 0) goto store021e0c80;
                }
                continue;
            store021e0c80:
                *(short*)((char*)panel + 0xbc + *(short*)((char*)panel + 0xc2) * 2) = monsterId;
                *(short*)((char*)panel + 0xc2) = *(short*)((char*)panel + 0xc2) + 1;
                if (*(short*)((char*)panel + 0xc2) >= 3) break;
            }
        }
    }

    if (*(short*)((char*)panel + 0xc2) <= 0) {
        DrawItemInfoPanelMonsters_ov023_021e0f44(panel);
        return -1;
    }

    if (*(int*)((char*)panel + Enum_ov023_021e0c80_1872) == -1) {
        return -1;
    }

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (!((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(*(int*)((char*)panel + Enum_ov023_021e0c80_1872)))) {
#if defined(jpn)
        return 0xf;
#else
        goto retf_021e0c80;
#endif

    }

    ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(*(int*)((char*)panel + Enum_ov023_021e0c80_1872)), (void**)(&fileData), (unsigned int*)(&fileSize));
#if defined(jpn)
    {
#else
    if (fileData != 0 && fileSize != 0) {
#endif

        unsigned short subsetSize = *(unsigned short*)((char*)panel + 0xc2);
        ((StringList*)((char*)panel + 0xa4))->LoadSubsetFromMemory((SafeAllocator*)((char*)panel + 0x28), (void*)(fileData), fileSize, (const short*)((char*)panel + 0xbc), subsetSize);
    }

    ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)((char*)panel + Enum_ov023_021e0c80_1872)));
    *(int*)((char*)panel + Enum_ov023_021e0c80_1872) = -1;
    DrawItemInfoPanelMonsters_ov023_021e0f44(panel);
    return -1;

retf_021e0c80:
    return 0xf;
}
