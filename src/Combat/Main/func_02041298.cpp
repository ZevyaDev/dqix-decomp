#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" void MoveNPCModelTowardTarget_020412f4(void* modelObject);
extern "C" void TurnNPCModelTowardTargetFacing_02041378(void* object);

struct Struct_02040c2c_4 {
    char unknown_0_[0xac];
    unsigned short flags_ac_;
    char unknown_ae_[0x12];
    int idleTime_c0_;
    char unknown_c4_[0x10];
    unsigned char isHidden_d4_0_ : 1;
};

// USA: UpdateNPCModelObject_02041298
extern "C" ARM void UpdateNPCModelObject_02041298(struct Struct_02040c2c_4* modelObject, int deltaTime) {
    if (modelObject->isHidden_d4_0_) return;
    ((Object3D*)modelObject)->AdvanceEffects();
    if (modelObject->flags_ac_ & 0x1) MoveNPCModelTowardTarget_020412f4(modelObject);
    TurnNPCModelTowardTargetFacing_02041378(modelObject);
    if ((modelObject->flags_ac_ & 0x1) == 0) {
        modelObject->idleTime_c0_ = modelObject->idleTime_c0_ + deltaTime;
    } else {
        modelObject->idleTime_c0_ = 0;
    }
}
