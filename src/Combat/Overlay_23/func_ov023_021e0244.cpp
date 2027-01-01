#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"

extern "C" void __clear(void* arg0, int arg1);
struct ItemData_02015ef4_4;
extern "C" unsigned short GetItemGraphicNumber_020de234(struct ItemData_02015ef4_4* item, int gender);
struct Struct_02075d64;
extern "C" void UnloadOBJSPRSprite_02075d64(struct Struct_02075d64* sprite);

extern char gQuestionMarkSpritePath_ov023_021fdc23[];
extern char gItemSpritePathFormat_ov023_021fdc36[];

// USA: QueueItemInfoPanelItemSpriteLoad_ov023_021e0244
extern "C" ARM int QueueItemInfoPanelItemSpriteLoad_ov023_021e0244(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e0244_1908=0x6f0, Enum_ov023_021e0244_1848=0x6b4};
#else
 enum {Enum_ov023_021e0244_1908=0x774, Enum_ov023_021e0244_1848=0x738};
#endif
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int var1 = 0;

    if (*(void**)((char*)panel + 0x4c) != 0) {
        char path[0x40];
        __clear(path, 0x40);

        if ((*(unsigned short*)((char*)panel + Enum_ov023_021e0244_1908) & 0x1000) != 0) {
            struct ItemData_02015ef4_4* item = *(struct ItemData_02015ef4_4**)((char*)panel + 0x4c);
            unsigned short graphicNumber = GetItemGraphicNumber_020de234(item, 0);
            struct ItemData_02015ef4_4* itemView = *(struct ItemData_02015ef4_4**)((char*)panel + 0x4c);
            unsigned int graphicWord = *(unsigned int*)((char*)itemView + 0x10);
            int graphicLetter = (graphicWord << 4) >> 0x18;
            sprintf(path, gQuestionMarkSpritePath_ov023_021fdc23, graphicLetter, graphicNumber);
        } else {
            struct ItemData_02015ef4_4* item = *(struct ItemData_02015ef4_4**)((char*)panel + 0x4c);
            unsigned short graphicNumber = GetItemGraphicNumber_020de234(item, 0);
            struct ItemData_02015ef4_4* itemView = *(struct ItemData_02015ef4_4**)((char*)panel + 0x4c);
            unsigned int graphicWord = *(unsigned int*)((char*)itemView + 0x10);
            int graphicLetter = (graphicWord << 4) >> 0x18;
            sprintf(path, gItemSpritePathFormat_ov023_021fdc36, graphicLetter, graphicNumber);
        }

        int loadTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)path), (SafeAllocator*)(0));
        *(int*)((char*)panel + Enum_ov023_021e0244_1848) = loadTaskId;
        var1 = 1;
    }

    if (var1 != 0) return 4;

    *(unsigned short*)((char*)panel + Enum_ov023_021e0244_1908) |= 8;
    UnloadOBJSPRSprite_02075d64(*(struct Struct_02075d64**)((char*)panel + 0xc8));
    return 6;
}
