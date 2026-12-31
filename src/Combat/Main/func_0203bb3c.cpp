#include <globaldefs.h>
#include "NitroSDK/Cache.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

extern "C" void LoadToMainBGStandardPalette(int src, int dstOffset, unsigned int size);
extern "C" void LoadToSubBGStandardPalette(int src, int dstOffset, unsigned int size);
extern "C" int AppendBGCharacterData_0203b784(int* bgVRAMManager, int isSubScreen, int bgIndex, int characterData, unsigned int size, unsigned int tileCount);

extern int gBGVRAMManager_02105254;

struct Struct_02020fc4_2 {
    unsigned char width_0_;
    unsigned char height_1_;
    unsigned char colorMode_2_;
    unsigned char unknown_3_;
    int tileCount_4_;
    void* pScreenData_8_;
    char unknown_c_[0x14 - 0xc];
    short firstTile_14_;
    short isSubScreen_16_;
    short bgIndex_18_;
};

// USA: LoadBGImage_0203bb3c
extern "C" ARM void LoadBGImage_0203bb3c(struct Struct_02020fc4_2* image, char* fileData, SafeAllocator* allocator, int isSubScreen, unsigned short bgIndex) {
    image->isSubScreen_16_ = isSubScreen;
    image->bgIndex_18_ = bgIndex;
    int* bgVRAMManager = (int*)&gBGVRAMManager_02105254;
    memcpy(image, fileData, 8);
    fileData += 8;

    if (image->colorMode_2_ == 0) {
        CleanInvalidateCacheRange((const void*)(fileData), 0x20);
        switch (isSubScreen) {
        case 0: LoadToMainBGStandardPalette((int)fileData, 0, 0x20); break;
        case 1: LoadToSubBGStandardPalette((int)fileData, 0, 0x20); break;
        }
        fileData += 0x20;
        image->firstTile_14_ = (short)AppendBGCharacterData_0203b784(bgVRAMManager, isSubScreen, bgIndex, (int)fileData, image->tileCount_4_ << 5, image->tileCount_4_);
        fileData += image->tileCount_4_ << 5;
    } else if (image->colorMode_2_ == 1) {
        CleanInvalidateCacheRange((const void*)(fileData), 0x200);
        switch (isSubScreen) {
        case 0: LoadToMainBGStandardPalette((int)fileData, 0, 0x200); break;
        case 1: LoadToSubBGStandardPalette((int)fileData, 0, 0x200); break;
        }
        fileData += 0x200;
        image->firstTile_14_ = (short)AppendBGCharacterData_0203b784(bgVRAMManager, isSubScreen, bgIndex, (int)fileData, image->tileCount_4_ << 6, image->tileCount_4_);
        fileData += image->tileCount_4_ << 6;
    }

    image->pScreenData_8_ = allocator->Allocate(image->height_1_ * (image->width_0_ * 2));
    memcpy(image->pScreenData_8_, fileData, image->height_1_ * (image->width_0_ * 2));
}
