#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_0203d028_10 {
    char unknown_0_[0xac];
    unsigned short flags_ac_;
    char unknown_ae_[2];
    int targetFacing_b0_;
    char unknown_b4_[0xc];
    int idleTime_c0_;
    unsigned char animationIndex_c4_;
    char unknown_c5_[3];
    int moveSpeed_c8_;
    int pAnimationName_cc_;
    int animationFlags_d0_;
    unsigned char unknown_d4_;
};

// USA: InitNPCModelObject_02041244
extern "C" ARM void InitNPCModelObject_02041244(struct Struct_0203d028_10* modelObject) {
    ((Object3D*)modelObject)->Initialize();
    modelObject->flags_ac_ = 0;
    modelObject->targetFacing_b0_ = 0;
    modelObject->idleTime_c0_ = 0;
    modelObject->animationIndex_c4_ = 0;
    modelObject->pAnimationName_cc_ = 0;
    modelObject->moveSpeed_c8_ = 0x7a;
    modelObject->unknown_d4_ &= ~1;
    modelObject->unknown_d4_ &= ~2;
    modelObject->animationFlags_d0_ = 0;
}
