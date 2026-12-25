#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020dafd4_3;
extern "C" void InitLoadingSlime_020dde3c(Struct_020dafd4_3* slime);
extern "C" void SetLoadingSlimeAppearFrame_020dde90(void* slime, short frame);
extern "C" void SetLoadingSlimeDisappearFrame_020dde98(void* slime, short frame);
extern "C" void SetLoadingSlimePosition_020dde84(char* slime, int x, int y);
extern "C" void SetLoadingSlimeGrowthStep_020ddff4(void* slime, int growthStep);

struct Struct_020dafd4;
extern "C" void ResetLoadingIndicatorState_020db0c4(Struct_020dafd4* indicator);

extern unsigned char gLoadingSlimeAppearFrames_020ee688[];
extern unsigned char gLoadingSlimeDisappearFrames_020ee68b[];

struct Struct_020dafd4_2 {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
    char unknown_4_[4];
    int unknown_8_;
    int unknown_c_;
    char unknown_10_[0x10];
    int unknown_20_;
    char unknown_24_[4];
};

struct Struct_020dafd4_4 {
    SafeAllocator allocator_0_;
    char unknown_14_[0x3c - sizeof(SafeAllocator)];
    unsigned char unknown_3c_;
    char unknown_3d_[0x40 - 0x3d];
    void* pCharacterData_40_;
    unsigned int characterDataSize_44_;
    void* pPaletteData_48_;
    unsigned int paletteDataSize_4c_;
    char unknown_50_[4];
    unsigned char unknown_54_;
    char unknown_55_[0x5c - 0x55];
    int savedMainScreenLayers_5c_;
    int savedSubScreenLayers_60_;
    char unknown_64_[2];
    short targetBrightness_66_;
    char unknown_68_[4];
    unsigned char unknown_6c_;
    char unknown_6d_;
    short animationFrame_6e_;
    Struct_020dafd4_2 slimes_70_[3];
};

// USA: InitLoadingIndicator_020dafd4
extern "C" ARM void InitLoadingIndicator_020dafd4(Struct_020dafd4_4* indicator) {
    indicator->allocator_0_.ResetAllocatorPointer();
    indicator->pCharacterData_40_ = 0;
    indicator->characterDataSize_44_ = 0;
    indicator->pPaletteData_48_ = 0;
    indicator->paletteDataSize_4c_ = 0;
    indicator->unknown_3c_ = 0;
    indicator->savedMainScreenLayers_5c_ = 0;
    indicator->savedSubScreenLayers_60_ = 0;
    indicator->targetBrightness_66_ = 0;
    indicator->unknown_6c_ = 1;
    indicator->unknown_54_ = 0;
    for (int i = 0; i < 3; i++) {
        Struct_020dafd4_2* slime = &indicator->slimes_70_[i];
        InitLoadingSlime_020dde3c((Struct_020dafd4_3*)slime);
        SetLoadingSlimeAppearFrame_020dde90(slime, gLoadingSlimeAppearFrames_020ee688[i]);
        SetLoadingSlimeDisappearFrame_020dde98(slime, gLoadingSlimeDisappearFrames_020ee68b[i]);
        SetLoadingSlimePosition_020dde84((char*)slime, (i * 0x12 + 0xbc) & 0xff, 0xa4);
        SetLoadingSlimeGrowthStep_020ddff4(slime, (int)(((long long)(i << 12) * 0x28 + 0x800) >> 12) + 0x85 + 0x300);
    }
    indicator->animationFrame_6e_ = 0;
    ResetLoadingIndicatorState_020db0c4((Struct_020dafd4*)indicator);
}
