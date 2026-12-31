#include <globaldefs.h>
#include "std_library_functions.h"

extern signed char data_020efc18;
extern char gTalkDownRightAnimationName_020efd54[];
extern char gTalkDownLeftAnimationName_020efd60[];
extern char gTalkLeftDownAnimationName_020efd6c[];
extern char gTalkRightDownAnimationName_020efd78[];
extern char gReturnAnimationSuffix_020efd84[];

extern "C" float _fflt(int v);
extern "C" float _fsub(float arg0, float arg1);
extern "C" int _ffix(float v);

extern "C" void DisableCameraTurning_020a27b8(unsigned char* camera);
extern "C" int GetCameraYaw_0202e7f0(void* camera);
extern "C" void EnableCameraTurning_020a27ac(void* camera);
struct Struct_0203ca24;
extern "C" void SetNPCSpriteTalkAnimation_0203cedc(struct Struct_0203ca24* sprite, int isPlaying, int isReturning);
struct Struct_0203ca24_2;
extern "C" void SetNPCSpriteAnimationByName_0203f1e4(struct Struct_0203ca24_2* sprite, const char* animationName);

enum { Enum_0203ca24_m1 = -1 };

struct Struct_0203ca24_3 {
    char unknown_0_[0x4];
    int positionX_4_;
    char unknown_8_[0x5c - 0x8];
    int flags_5c_;
    char unknown_60_[0x94 - 0x60];
    unsigned char returnFramesLeft_94_;
    char unknown_95_[0x98 - 0x95];
    int talkerPositionX_98_;
};

// USA: UpdateNPCSpriteTalkAnimation_0203ca24
extern "C" ARM void UpdateNPCSpriteTalkAnimation_0203ca24(struct Struct_0203ca24_3* sprite, void* camera) {
    char animationName[20];
    int cameraYaw;
    int sideYawLimit;
    signed char previousDirection;

    DisableCameraTurning_020a27b8((unsigned char*)camera);
    cameraYaw = GetCameraYaw_0202e7f0(camera);
    sideYawLimit = _ffix(_fsub(25736.0f, _fflt(1608)));
    memset(animationName, 0, 19);

    previousDirection = data_020efc18;
    if (previousDirection > Enum_0203ca24_m1) {
        if (previousDirection == 0) {
            goto pathB;
        }
    }
    if (cameraYaw >= 1608) {
        if (sideYawLimit > cameraYaw) {
            goto pathC;
        }
    }

pathB:
    if (sprite->talkerPositionX_98_ > sprite->positionX_4_) {
        memcpy(animationName, gTalkDownRightAnimationName_020efd54, 11);
    } else {
        memcpy(animationName, gTalkDownLeftAnimationName_020efd60, 11);
    }
    data_020efc18 = 0;
    goto tail;

pathC:
    if (previousDirection > Enum_0203ca24_m1) {
        if (previousDirection == 1) {
            goto path1;
        }
    }
    if (cameraYaw >= 12868) {
        goto path2;
    }

path1:
    memcpy(animationName, gTalkLeftDownAnimationName_020efd6c, 11);
    data_020efc18 = 1;
    goto tail;

path2:
    memcpy(animationName, gTalkRightDownAnimationName_020efd78, 11);
    data_020efc18 = 2;

tail:
    if (sprite->flags_5c_ & 0x20) {
        memcpy((char*)animationName + 11, gReturnAnimationSuffix_020efd84, 7);
        animationName[19] = 0;
        sprite->returnFramesLeft_94_--;
        if (sprite->returnFramesLeft_94_ == 0) {
            SetNPCSpriteTalkAnimation_0203cedc((struct Struct_0203ca24*)sprite, 0, 0);
            sprite->returnFramesLeft_94_ = 0xf;
            EnableCameraTurning_020a27ac(camera);
            data_020efc18 = -1;
        }
    }

    SetNPCSpriteAnimationByName_0203f1e4((struct Struct_0203ca24_2*)sprite, animationName);
}
