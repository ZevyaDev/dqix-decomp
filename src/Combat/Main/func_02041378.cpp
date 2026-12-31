#include <globaldefs.h>

#include "Graphics/Vector.h"
#include "World/Object3D.h"

extern "C" void SetObject3DRotation_0203db34(unsigned char *object, int x, int y, int z);

struct Struct_02041378 {
    Object3D obj3D_0_;
    unsigned short flags_ac_;
    unsigned short unknown_ae_;
    fix32_t targetFacing_b0_;
};

// USA: TurnNPCModelTowardTargetFacing_02041378
extern "C" ARM void TurnNPCModelTowardTargetFacing_02041378(void *object) {
    Struct_02041378 *modelObject = (Struct_02041378 *) object;
    fix32_t targetFacing                     = modelObject->targetFacing_b0_;
    fix32_t facing                    = modelObject->obj3D_0_.rotation_.y;
    if (facing == targetFacing) {
        return;
    }

    fix32_t angleToTargetOrNewFacing;
    if (facing < targetFacing) {
        angleToTargetOrNewFacing = targetFacing - facing;
        if (angleToTargetOrNewFacing > 0x3244) {
            angleToTargetOrNewFacing -= FIX_2PI;
        }
    } else if (targetFacing < facing) {
        angleToTargetOrNewFacing = -(facing - targetFacing);
        if (angleToTargetOrNewFacing < -0x3244) {
            angleToTargetOrNewFacing += FIX_2PI;
        }
    }

    int isTurning = 0;
    if (angleToTargetOrNewFacing > 0) {
        if (angleToTargetOrNewFacing < 0x333) {
            angleToTargetOrNewFacing = targetFacing;
        } else {
            angleToTargetOrNewFacing = fix32ReduceAngle0To2Pi(facing + 0x333);
        }
        modelObject->flags_ac_ |= 2;
        isTurning = 1;
    } else if (angleToTargetOrNewFacing < 0) {
        if (-angleToTargetOrNewFacing < 0x333) {
            angleToTargetOrNewFacing = targetFacing;
        } else {
            angleToTargetOrNewFacing = fix32ReduceAngle0To2Pi(facing - 0x333);
        }
        modelObject->flags_ac_ |= 2;
        isTurning = 1;
    }

    if (!isTurning) {
        modelObject->flags_ac_ &= ~2;
    }
    SetObject3DRotation_0203db34((unsigned char *) object, modelObject->obj3D_0_.rotation_.x, angleToTargetOrNewFacing, modelObject->obj3D_0_.rotation_.z);
}
