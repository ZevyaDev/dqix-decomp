#include <globaldefs.h>
#include "NitroSDK/Matrix.h"
#include "World/Object3D.h"

ARM void Vector3fixMultiplyScalar(Vector3i const*, int, Vector3i*);

int fix32ReduceAngle0To2Pi(int angle);

extern char gWalkAnimationName_020efe6c;
extern char gRunAnimationName_020efe71;

struct Struct_02041470 : Object3D {
    unsigned short flags_ac_;
    int targetFacing_b0_;
    Vector3i targetPosition_b4_;
    char unknown_c0_[0xd0 - 0xc0];
    int animationFlags_d0_;
    unsigned char isHidden_d4_0_ : 1;
    unsigned char isRunAnimationUsed_d4_1_ : 1;
    unsigned char unknown_d4_2_ : 6;
};

// USA: SetNPCModelTargetPosition_02041470
extern "C" ARM void SetNPCModelTargetPosition_02041470(struct Struct_02041470* modelObject, Vector3i* targetPosition) {
    int distance = Vector3fix_Distance(targetPosition, &modelObject->position_);
    if (distance == 0) {
        return;
    }
    modelObject->targetPosition_b4_ = *targetPosition;
    modelObject->flags_ac_ |= 1;
    int animationFlags = modelObject->animationFlags_d0_;
    if (!modelObject->isRunAnimationUsed_d4_1_) {
        modelObject->MaybeSetRegularAnimation(&gWalkAnimationName_020efe6c, animationFlags);
    } else {
        modelObject->MaybeSetRegularAnimation(&gRunAnimationName_020efe71, animationFlags);
    }
    if (!(modelObject->flags_ac_ & 4)) {
        Vector3i toTarget;
        Vector3fix_Subtract(&modelObject->targetPosition_b4_, &modelObject->position_, &toTarget);
        int inverseDistance = fix32_Divide(0x1000, distance);
        Vector3fixMultiplyScalar(&toTarget, inverseDistance, &toTarget);
        int angle = fix32_Atan2(toTarget.x, toTarget.z);
        modelObject->targetFacing_b0_ = fix32ReduceAngle0To2Pi(angle);
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
