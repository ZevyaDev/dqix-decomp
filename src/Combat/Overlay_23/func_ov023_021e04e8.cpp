#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_020534ac;

extern "C" void LoadLayout_ov023_021e20f0(void* layout, void* allocator, int fileData, int fileSize);

extern "C" void InitItemInfoPanelLayoutGroups_ov023_021dbd10(void* layout, void* itemData);

struct Struct_ov023_021e04e8 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
};

// USA: LoadItemInfoPanelLayout_ov023_021e04e8
extern "C" ARM int LoadItemInfoPanelLayout_ov023_021e04e8(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e04e8_1852=0x6b8, Enum_ov023_021e04e8_1946=0x716};
#else
 enum {Enum_ov023_021e04e8_1852=0x73c, Enum_ov023_021e04e8_1946=0x79a};
#endif
    if (*(int*)((char*)panel + Enum_ov023_021e04e8_1852) == -1) {
        void* itemData = *(void**)((char*)panel + 0x4c);
        if (itemData != 0) {
            InitItemInfoPanelLayoutGroups_ov023_021dbd10((char*)panel + 0xcc, itemData);
        }
        return 7;
    }

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(*(int*)((char*)panel + Enum_ov023_021e04e8_1852)))) {
        int layoutFile, layoutFileSize;
        ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(*(int*)((char*)panel + Enum_ov023_021e04e8_1852)), (void**)(&layoutFile), (unsigned int*)(&layoutFileSize));

#if defined(jpn)
        {
#else
        if (layoutFile != 0 && layoutFileSize != 0) {
#endif

            ((SafeAllocator*)panel)->Reset();
            LoadLayout_ov023_021e20f0((char*)panel + 0xcc, panel, layoutFile, layoutFileSize);
        }

        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)((char*)panel + Enum_ov023_021e04e8_1852)));
        *(int*)((char*)panel + Enum_ov023_021e04e8_1852) = -1;

        void* itemData = *(void**)((char*)panel + 0x4c);
        if (itemData != 0) {
            InitItemInfoPanelLayoutGroups_ov023_021dbd10((char*)panel + 0xcc, itemData);
            int isEquipment = ((struct Struct_ov023_021e04e8*)*(void**)((char*)panel + 0x4c))->category_8_0_ <= 7;
            *(unsigned char*)((char*)panel + Enum_ov023_021e04e8_1946) = isEquipment != 0;
        }

        return 7;
    }

    return 5;
}
