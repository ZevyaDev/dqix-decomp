#include <globaldefs.h>
#include "Graphics/itcm/VRAMStaging.h"
#include "NitroSDK/Cache.h"

struct NPCSpriteCache_02040468;
struct Struct_0203f430_5 {
    char unknown_0_[0x1c];
    int paletteColorCount_1c_;
    void* pPaletteColors_20_;
    int paletteVRAMOffset_24_;
};
extern "C" struct Struct_0203f430_5* GetNPCSpriteSlot_02040468(struct NPCSpriteCache_02040468* spriteCache, int slotIndex);

struct Struct_0203f430_2 {
    char unknown_0_[0x10];
    unsigned int* pFrameTextureIndices_10_;
};
extern "C" void* func_0203f1c8(unsigned char* arg0, unsigned int arg1);

struct Struct_0203f430_3 {
    char unknown_0_[8];
    unsigned int size_8_;
    void* pData_c_;
};

struct Struct_0203f2b0_2;
struct Struct_0203f430_4 {
    char unknown_0_[4];
    unsigned short numPieces_4_;
    char unknown_6_[2];
    struct Struct_0203f430_3* pPieces_8_;
    int dataSize_c_;
    const void* pData_10_;
};
extern "C" struct Struct_0203f430_4* func_0203f354(struct Struct_0203f2b0_2* arg0, unsigned int arg1);

int CancelVRAMStagingOperation(int value);
int StageMemoryToVRAM(VRAMSubregion subregion, const void* data, unsigned int offset,
    unsigned int length, bool highPriority, bool allocateStagingSpace);

struct Struct_0203f430 {
    struct NPCSpriteCache_02040468* pSpriteCache_0_;
    char unknown_4_[0x28 - 4];
    short slotIndex_28_;
    char unknown_2a_[0x30 - 0x2a];
    int animationIndex_30_;
    int currentFrameIndex_34_;
    char unknown_38_[0x44 - 0x38];
    int displayedAnimationIndex_44_;
    int displayedFrameIndex_48_;
    int textureVRAMOffset_4c_;
    char unknown_50_[0x58 - 0x50];
    short imageStagingTaskID_58_;
    short paletteStagingTaskID_5a_;
};

// USA: StageNPCSpriteTextureData_0203f430
extern "C" ARM void StageNPCSpriteTextureData_0203f430(struct Struct_0203f430* sprite) {
    struct Struct_0203f430_5* slot = GetNPCSpriteSlot_02040468(sprite->pSpriteCache_0_, sprite->slotIndex_28_);
    if (slot == 0) return;

    struct Struct_0203f430_2* animation = (struct Struct_0203f430_2*)func_0203f1c8((unsigned char*)slot + 0x10, sprite->animationIndex_30_);
    if (animation == 0) return;

    unsigned int textureIndex = animation->pFrameTextureIndices_10_[sprite->currentFrameIndex_34_];
    struct Struct_0203f430_4* texture = func_0203f354((struct Struct_0203f2b0_2*)((char*)slot + 0x10), textureIndex);
    if (texture == 0 || texture->pPieces_8_ == 0) return;

    struct Struct_0203f430_3* piece = texture->pPieces_8_;
    int i;
    for (i = 0; i < texture->numPieces_4_; i++, piece++) {
        CleanInvalidateCacheRange((const void*)(piece->pData_c_), piece->size_8_);
    }

    CleanInvalidateCacheRange((const void*)(slot->pPaletteColors_20_), slot->paletteColorCount_1c_ << 1);

    if (texture->numPieces_4_ != 0) {
        CancelVRAMStagingOperation(sprite->imageStagingTaskID_58_);
        sprite->imageStagingTaskID_58_ = StageMemoryToVRAM(VRAMSubregion_TextureImage, texture->pData_10_, sprite->textureVRAMOffset_4c_, texture->dataSize_c_, false, false);
    }
    CancelVRAMStagingOperation(sprite->paletteStagingTaskID_5a_);
    sprite->paletteStagingTaskID_5a_ = StageMemoryToVRAM(VRAMSubregion_TexturePalette, slot->pPaletteColors_20_, slot->paletteVRAMOffset_24_, slot->paletteColorCount_1c_ << 1, false, false);
    sprite->displayedAnimationIndex_44_ = sprite->animationIndex_30_;
    sprite->displayedFrameIndex_48_ = sprite->currentFrameIndex_34_;
}
