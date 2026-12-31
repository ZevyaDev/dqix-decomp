#include <globaldefs.h>

extern int data_02114e50;

struct Struct_02076080 {
    char unknown_0_[0x20];
    int* pFrameDurations_20_;           // 0x20
    char unknown_24_[0x30];    // 0x24..0x53
    int animationCount_54_;            // 0x54
    char unknown_58_[0x7];     // 0x58..0x5e
    unsigned char isLoaded_5f_;  // 0x5f
    int currentFrameIndex_60_;            // 0x60
    int animationIndex_64_;            // 0x64
    int frameStartTimestamp_68_;            // 0x68
    int currentFrameDuration_6c_;            // 0x6c
};

// USA: SetOBJSPRSpriteAnimation_02076928
extern "C" ARM void SetOBJSPRSpriteAnimation_02076928(struct Struct_02076080* sprite, int animationIndex) {
    int* frameDurations;
    if (sprite->isLoaded_5f_ == 0) return;
    if (sprite->animationCount_54_ <= 0) return;
    if (sprite->animationIndex_64_ == animationIndex || animationIndex == 0) return;
    sprite->currentFrameIndex_60_ = 0;
    sprite->animationIndex_64_ = animationIndex;
    sprite->frameStartTimestamp_68_ = data_02114e50;
    frameDurations = sprite->pFrameDurations_20_;
    sprite->currentFrameDuration_6c_ = ((int*)frameDurations[sprite->animationIndex_64_])[sprite->currentFrameIndex_60_];
}
