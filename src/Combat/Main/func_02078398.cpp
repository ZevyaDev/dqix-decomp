#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" void InitFieldMonster_02076a8c(unsigned char* monster);

struct Struct_02033f44 {
    char unknown_0_[0xe0];
    unsigned char unknown_e0_0_ : 6;
    unsigned char hasWallCollision_e0_6_ : 1;
    unsigned char unknown_e0_7_ : 1;
    char unknown_e1_[3];
    int wallTriangleVertices_e4_;
};
extern "C" int* GetCollidedWallTriangle_02033f44(struct Struct_02033f44* object);

extern "C" void* GetEffectManager_02057924(void);

struct EffectParams_02078398_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[0xf];
    unsigned char animationFlags_10_;
    unsigned char isFixedView_11_0_ : 1;
    unsigned char isViewRelative_11_1_ : 1;
    unsigned char isClipped_11_2_ : 1;
    unsigned char isLoopDisabled_11_3_ : 1;
    unsigned char isLifetimeOverridden_11_4_ : 1;
    unsigned char isKeptAlive_11_5_ : 1;
    unsigned char isWrappedWithShip_11_6_ : 1;
    unsigned char isWrappedWithStarflight_11_7_ : 1;
    short startDelay_12_;
    short parentObjectIndex_14_;
    short parentBoneIndex_16_;
    short lifetime_18_;
    short soundEffectIndex_1a_;
    short soundEffectTime_1c_;
    short unknown_1e_;
    int unknown_20_; int velocityY_24_; int velocityZ_28_; Vector3i unknown_2c_;
    int unknown_38_; int rotationY_3c_; int rotationZ_40_;
    Vector3i unknown_44_;
};
extern "C" void InitEffectParams_02078484(struct EffectParams_02078398_2* params);

extern "C" void PlayEffect_02057fb4(void* effectManager, int effectId, void* params);

struct Struct_02078398 : Object3D {
    char unknown_ac_[0x6];
    unsigned short moveSpeed_b2_;
    char unknown_b4_[0xa4];
    Vector3fix targetPosition_158_;
    char unknown_164_[0x14];
    short fadeOutEffectId_178_;
};

// USA: UpdateFieldMonsterFadeOutState_02078398
extern "C" ARM void UpdateFieldMonsterFadeOutState_02078398(struct Struct_02078398* monster) {
    if (monster->GetInheritedAlpha() == 0) {
        InitFieldMonster_02076a8c((unsigned char*)monster);
        monster->MakeHidden();
        return;
    }

    if (monster->GetInheritedAlpha() == 0x1f) {
        int* wallTriangle = GetCollidedWallTriangle_02033f44((struct Struct_02033f44*)monster);
        Vector3fix horizontalPosition = monster->position_;
        horizontalPosition.y = 0;
        if (Vector3fix_Distance(&horizontalPosition, &monster->targetPosition_158_) < 0x2000 || wallTriangle != 0) {
            monster->moveSpeed_b2_ = 0;
            monster->TransitionInheritedAlpha(0, 0x7d);
            if (monster->fadeOutEffectId_178_ > 0) {
                void* effectManager = GetEffectManager_02057924();
                struct EffectParams_02078398_2 effectParams;
                InitEffectParams_02078484(&effectParams);
                effectParams.unknown_2c_ = monster->position_;
                effectParams.unknown_44_ = monster->GetScale();
                PlayEffect_02057fb4(effectManager, (int)monster->fadeOutEffectId_178_, &effectParams);
            }
        }
    }
}
