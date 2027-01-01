#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_020534ac;

struct Struct_02075d64;
extern "C" void UnloadOBJSPRSprite_02075d64(struct Struct_02075d64* sprite);

extern "C" void LoadOBJSPRSprite_02076080(void* sprite, void* allocator, int fileData, int fileSize);

// USA: LoadItemInfoPanelItemSprite_ov023_021e0328
extern "C" ARM int LoadItemInfoPanelItemSprite_ov023_021e0328(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e0328_1848=0x6b4, Enum_ov023_021e0328_1908=0x6f0};
#else
 enum {Enum_ov023_021e0328_1848=0x738, Enum_ov023_021e0328_1908=0x774};
#endif
    if (*(int*)((char*)panel + Enum_ov023_021e0328_1848) == -1) {
        return 5;
    }

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(*(int*)((char*)panel + Enum_ov023_021e0328_1848)))) {
        int spriteFile, spriteFileSize;
        ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(*(int*)((char*)panel + Enum_ov023_021e0328_1848)), (void**)(&spriteFile), (unsigned int*)(&spriteFileSize));
        UnloadOBJSPRSprite_02075d64(*(struct Struct_02075d64**)((char*)panel + 0xc8));

#if defined(jpn)
        if (spriteFile != 0) {
#else
        if (spriteFile != 0 && spriteFileSize != 0) {
#endif

            ((SafeAllocator*)(*(void**)((char*)panel + 0x40)))->Reset();
            LoadOBJSPRSprite_02076080(*(void**)((char*)panel + 0xc8), *(void**)((char*)panel + 0x40), spriteFile, spriteFileSize);
            *(unsigned short*)((char*)panel + Enum_ov023_021e0328_1908) &= ~8;
        }

        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)((char*)panel + Enum_ov023_021e0328_1848)));
        *(int*)((char*)panel + Enum_ov023_021e0328_1848) = -1;

        int previousItemSprite = *(int*)((char*)panel + 0xc4);
        *(int*)((char*)panel + 0xc4) = *(int*)((char*)panel + 0xc8);
        *(int*)((char*)panel + 0xc8) = previousItemSprite;

        int previousItemSpriteAllocator = *(int*)((char*)panel + 0x3c);
        *(int*)((char*)panel + 0x3c) = *(int*)((char*)panel + 0x40);
        *(int*)((char*)panel + 0x40) = previousItemSpriteAllocator;

        *(unsigned short*)((char*)panel + Enum_ov023_021e0328_1908) |= 2;
        return 5;
    }

    return 3;
}
