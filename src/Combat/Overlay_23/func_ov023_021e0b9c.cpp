#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct Struct_020534ac;

extern "C" {
    void LoadGroupedTextTable_020df850(void* table, void* allocator, int fileData, int fileSize, int groupId);
}

struct Struct_ov023_021e0b9c {
    char unknown_0_[0x28];
    int itemTextAllocator_28_;
    char unknown_2c_[0x4c - 0x2c];
    void* pItemData_4c_;
    char unknown_50_[0x7c - 0x50];
    int itemDropTable_7c_;
#if defined(jpn)
    char unknown_80_[0x6c8 - 0x80];
#else
    char unknown1_80_[0x74c - 0x80];
#endif

    int itemDropLoadTaskId_74c_;
};

// USA: LoadItemInfoPanelDrops_ov023_021e0b9c
extern "C" ARM int LoadItemInfoPanelDrops_ov023_021e0b9c(struct Struct_ov023_021e0b9c* panel) {
    if (panel->itemDropLoadTaskId_74c_ == -1) {
        return -1;
    }

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(panel->itemDropLoadTaskId_74c_))) {
        int dropFile, dropFileSize;
        ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(panel->itemDropLoadTaskId_74c_), (void**)(&dropFile), (unsigned int*)(&dropFileSize));
#if defined(jpn)
        {
#else
        if (dropFile != 0 && dropFileSize != 0) {
#endif

            int itemId = *(short*)((char*)panel->pItemData_4c_ + 0x18);
            LoadGroupedTextTable_020df850(&panel->itemDropTable_7c_, &panel->itemTextAllocator_28_, dropFile, dropFileSize, itemId);
        }

        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(panel->itemDropLoadTaskId_74c_));
        panel->itemDropLoadTaskId_74c_ = -1;
        return 0xf;
    }

    return 0xd;
}
