#include <globaldefs.h>

struct Struct_02075d64 {
    int pPieceCharOffsets_0_;
    int pPieceOAMShapeSizes_4_;
    int pPieceXs_8_;
    int pPieceYs_c_;
    int pPieceCounts_10_;
    int unknown_14_;
    int pFrameCounts_18_;
    int pFrameNextIndices_1c_;
    int pFrameDurations_20_;
    int pFrameTextureIndices_24_;
    char unknown_28_[0x28];
    int is256Color_50_;
    int animationCount_54_;
    int unknown_58_;
    short textureCount_5c_;
    char unknown_5e_;
    char isLoaded_5f_;
    int currentFrameIndex_60_;
    int animationIndex_64_;
    int frameStartTimestamp_68_;
    int currentFrameDuration_6c_;
};

// USA: UnloadOBJSPRSprite_02075d64
extern "C" ARM void UnloadOBJSPRSprite_02075d64(struct Struct_02075d64* sprite) {
    sprite->pPieceCharOffsets_0_ = 0;
    sprite->pPieceOAMShapeSizes_4_ = 0;
    sprite->pPieceYs_c_ = 0;
    sprite->pPieceXs_8_ = 0;
    sprite->pPieceCounts_10_ = 0;
    sprite->pFrameCounts_18_ = 0;
    sprite->pFrameNextIndices_1c_ = 0;
    sprite->pFrameDurations_20_ = 0;
    sprite->pFrameTextureIndices_24_ = 0;
    sprite->is256Color_50_ = 0;
    sprite->animationCount_54_ = 0;
    sprite->textureCount_5c_ = 0;
    sprite->isLoaded_5f_ = 0;
    sprite->currentFrameIndex_60_ = 0;
    sprite->animationIndex_64_ = 0;
    sprite->frameStartTimestamp_68_ = 0;
    sprite->currentFrameDuration_6c_ = 0;
}
