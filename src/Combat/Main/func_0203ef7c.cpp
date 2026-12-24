#include <globaldefs.h>

struct Struct_0203ef7c {
    int pSpriteCache_0_;
    int positionX_4_;
    int positionY_8_;
    int positionZ_c_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
    int scaleX_1c_;
    int scaleY_20_;
    int scaleZ_24_;
    short slotIndex_28_;
    short color_2a_;
    short alpha_2c_;
    short polygonId_2e_;
    int animationIndex_30_;
    int currentFrameIndex_34_;
    int frameStartTimestamp_38_;
    int currentFrameDuration_3c_;
    float animationSpeed_40_;
    int displayedAnimationIndex_44_;
    int displayedFrameIndex_48_;
    int textureVRAMOffset_4c_;
    int flags_50_;
    int viewAngle_54_;
    short imageStagingTaskID_58_;
    short paletteStagingTaskID_5a_;
};

// USA: func_0203ef7c
extern "C" ARM void func_0203ef7c(struct Struct_0203ef7c* arg0) {
    arg0->pSpriteCache_0_ = 0;
    arg0->slotIndex_28_ = -1;
    arg0->positionX_4_ = 0;
    arg0->positionY_8_ = 0;
    arg0->positionZ_c_ = 0;
    arg0->unknown_10_ = 0;
    arg0->unknown_14_ = 0;
    arg0->unknown_18_ = 0;
    arg0->scaleX_1c_ = 0x1000;
    arg0->scaleY_20_ = 0x1000;
    arg0->scaleZ_24_ = 0x1000;
    arg0->color_2a_ = 0x7fff;
    arg0->alpha_2c_ = 0x1f;
    arg0->polygonId_2e_ = 0x3d;
    arg0->animationIndex_30_ = 0;
    arg0->currentFrameIndex_34_ = 0;
    arg0->frameStartTimestamp_38_ = 0;
    arg0->currentFrameDuration_3c_ = 0;
    arg0->animationSpeed_40_ = 1.0f;
    arg0->textureVRAMOffset_4c_ = 0;
    arg0->displayedAnimationIndex_44_ = -1;
    arg0->displayedFrameIndex_48_ = -1;
    arg0->flags_50_ = 0;
    arg0->viewAngle_54_ = 0;
    arg0->imageStagingTaskID_58_ = -1;
    arg0->paletteStagingTaskID_5a_ = -1;
}
