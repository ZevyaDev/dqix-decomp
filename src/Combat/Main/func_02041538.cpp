#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02040bcc {
    char unknown_0_[0x14];
    void* pActiveAnimationRecord_14_;
    char unknown_18_[0x18 - 0x14 - 4];
    signed char activeAnimationIndex_18_;
    char unknown_19_[0xac - 0x18 - 1];
    unsigned short flags_ac_;
    char unknown_ae_[0xc4 - 0xac - 2];
    unsigned char animationIndex_c4_;
    char unknown_c5_[0xcc - 0xc4 - 1];
    void* pAnimationName_cc_;
    int animationFlags_d0_;
    unsigned char isHidden_d4_0_ : 1;
};

// USA: StopNPCModelMovement_02041538
extern "C" ARM void StopNPCModelMovement_02041538(struct Struct_02040bcc* modelObject) {
    if (modelObject->isHidden_d4_0_) return;
    modelObject->flags_ac_ &= ~1;
    if (modelObject->pAnimationName_cc_ != NULL) {
        if (modelObject->pActiveAnimationRecord_14_ == modelObject->pAnimationName_cc_) return;
        ((Object3D*)modelObject)->MaybeSetRegularAnimation((char const*)modelObject->pAnimationName_cc_, modelObject->animationFlags_d0_);
    } else {
        if (modelObject->animationIndex_c4_ == modelObject->activeAnimationIndex_18_) return;
        ((Object3D*)modelObject)->MaybeSetBCFGAnimation(modelObject->animationIndex_c4_, modelObject->animationFlags_d0_);
    }
}
