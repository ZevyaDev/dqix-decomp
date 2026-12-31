#include <globaldefs.h>

struct Struct_0203fca0 {
    int unknown_0_;
    unsigned short textureFormat_4_;
    unsigned short numTextures_6_;
    int pTextures_8_;
    int paletteColorCount_c_;
    int pPaletteColors_10_;
    int paletteVRAMOffset_14_;
    int animationCount_18_;
    int pAnimations_1c_;
    int largestPieceCount_20_;
    int largestTextureSize_24_;
};

// USA: ClearNPCSpriteData_0203fca0
extern "C" ARM void ClearNPCSpriteData_0203fca0(struct Struct_0203fca0* spriteData) {
    spriteData->unknown_0_ = 0;
    spriteData->textureFormat_4_ = 0;
    spriteData->numTextures_6_ = 0;
    spriteData->pTextures_8_ = 0;
    spriteData->paletteColorCount_c_ = 0;
    spriteData->pPaletteColors_10_ = 0;
    spriteData->paletteVRAMOffset_14_ = 0;
    spriteData->animationCount_18_ = 0;
    spriteData->pAnimations_1c_ = 0;
    spriteData->largestPieceCount_20_ = 0;
    spriteData->largestTextureSize_24_ = 0;
}
