#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"

struct Struct_02046e08 {
    int elapsedTicks_0_;
    int unknown_4_;
    int cameraRollDegrees_8_;
    float cameraHalfAngle_c_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
    unsigned char isFadeOutPending_1c_;
    unsigned char isOwnObjectEnabled_1d_;
    int unknown_20_;
    SafeAllocator ownAllocator_24_;
    int pAllocator_38_;
    Object3D effectObject_3c_;
    int pEffectObject_e8_;
    int loadTaskId_ec_;
};

// USA: ResetBattleTransitionEffect_02046e08
extern "C" ARM void ResetBattleTransitionEffect_02046e08(Struct_02046e08* transitionEffect) {
    transitionEffect->elapsedTicks_0_ = 0;
    transitionEffect->unknown_4_ = 0;
    transitionEffect->unknown_20_ = 0;
    transitionEffect->cameraRollDegrees_8_ = 0;
    transitionEffect->cameraHalfAngle_c_ = 15.0f;
    transitionEffect->loadTaskId_ec_ = -1;
    transitionEffect->isFadeOutPending_1c_ = 1;
    transitionEffect->isOwnObjectEnabled_1d_ = 1;
    transitionEffect->effectObject_3c_.Initialize();
    transitionEffect->ownAllocator_24_.ResetAllocatorPointer();
    transitionEffect->pAllocator_38_ = 0;
    transitionEffect->pEffectObject_e8_ = 0;
    transitionEffect->unknown_10_ = 0;
    transitionEffect->unknown_14_ = 0;
    transitionEffect->unknown_18_ = 0;
}
