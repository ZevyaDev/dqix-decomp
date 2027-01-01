#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_020e7918 { unsigned char animationNameIndex_0_, isMirrored_1_; };
struct Struct_0203cbd8 {
    char unknown_0_[0x50]; int flags_50_, unknown_54_, unknown_58_, flags_5c_, angle_60_;
    char unknown_64_[0x90 - 0x64]; int angleOffset_90_;
    unsigned char unknown_94_, isGuestSprite_95_;
};
struct Struct_0203ca24_2;
extern "C" int GetCameraYaw_0202e7f0(void*);
extern "C" void SetNPCSpriteAnimationByName_0203f1e4(Struct_0203ca24_2*, const char*);
extern Struct_020e7918 gGuestSpriteFourDirectionStandAnimations_020e7920[4], gNPCFourDirectionWalkAnimations_020e7918[4], gNPCEightDirectionAnimations_020e7938[8], gNPCEightDirectionSleepAnimations_020e7928[8];
extern const char* gNPCSpriteAnimationNames_020efd00[];
static inline Struct_020e7918* inline_0203cbd8(Struct_020e7918* arg0, int arg1) { return &arg0[arg1]; }
static inline Struct_020e7918* inline_0203cbd8_2(Struct_020e7918* arg0, int arg1, Struct_0203cbd8* arg2, int arg3) {
    arg2->unknown_54_ = arg3;
    return &arg0[arg1];
}

// USA: UpdateNPCSpriteDirectionAnimation_0203cbd8
extern "C" ARM void UpdateNPCSpriteDirectionAnimation_0203cbd8(Struct_0203cbd8* sprite, void* camera) {
    int relativeAngle = sprite->angle_60_ - GetCameraYaw_0202e7f0(camera);
    int sleepFlag = sprite->flags_50_ & 8;
    if (sleepFlag) relativeAngle += sprite->angleOffset_90_;
    while (relativeAngle < 0) relativeAngle += 0x6488;
    while (relativeAngle >= 0x6488) relativeAngle -= 0x6488;
    Struct_020e7918* directionAnimation;
    if (sprite->isGuestSprite_95_) {
        directionAnimation = inline_0203cbd8(gGuestSpriteFourDirectionStandAnimations_020e7920, (fix32_Divide((relativeAngle + 0x6488) * 4 + 0x3244, 0x6488) >> 12) & 3);
    } else if (!sleepFlag) {
        if ((sprite->flags_5c_ & 1) || (sprite->flags_5c_ & 8)) {
            directionAnimation = inline_0203cbd8(gNPCFourDirectionWalkAnimations_020e7918, (fix32_Divide((relativeAngle + 0x6488) * 4 + 0x3244, 0x6488) >> 12) & 3);
        } else {
            directionAnimation = inline_0203cbd8(gNPCEightDirectionAnimations_020e7938, (fix32_Divide((relativeAngle + 0x6488) * 8 + 0x3244, 0x6488) >> 12) & 7);
        }
    } else {
        directionAnimation = inline_0203cbd8_2(gNPCEightDirectionSleepAnimations_020e7928, (fix32_Divide((relativeAngle + 0x6488) * 8 + 0x3244, 0x6488) >> 12) & 7, sprite, -relativeAngle);
    }
    if (!directionAnimation) return;
    if (directionAnimation->isMirrored_1_) sprite->flags_50_ |= 2;
    else sprite->flags_50_ &= ~2;
    SetNPCSpriteAnimationByName_0203f1e4((Struct_0203ca24_2*)sprite, gNPCSpriteAnimationNames_020efd00[directionAnimation->animationNameIndex_0_]);
}
