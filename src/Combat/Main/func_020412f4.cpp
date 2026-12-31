#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_ov001_021592bc {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_02040bcc;

void Vector3fixMultiplyScalar(Vector3i const*, int, Vector3i*);
extern "C" void StopNPCModelMovement_02041538(struct Struct_02040bcc* modelObject);

struct Struct_020412f4 {
    char unknown_0_[0x44];
    Vector3i position_44_;
    char unknown_50_[0xb4 - 0x50];
    Vector3i targetPosition_b4_;
    char unknown_c0_[0xc8 - 0xc0];
    int moveSpeed_c8_;
};

// USA: MoveNPCModelTowardTarget_020412f4
extern "C" ARM void MoveNPCModelTowardTarget_020412f4(struct Struct_020412f4* modelObject) {
    Vector3i toTarget;
    Vector3fix_Subtract(&modelObject->targetPosition_b4_, &modelObject->position_44_, &toTarget);
    int distance = Vector3fix_Length(&toTarget);
    if (modelObject->moveSpeed_c8_ < distance) {
        int scale = fix32_Divide(modelObject->moveSpeed_c8_, distance);
        Vector3fixMultiplyScalar(&toTarget, scale, &toTarget);
        Vector3i newPosition;
        Vector3fix_Add(&modelObject->position_44_, &toTarget, &newPosition);
        modelObject->position_44_ = newPosition;
    } else {
        modelObject->position_44_ = modelObject->targetPosition_b4_;
        StopNPCModelMovement_02041538((struct Struct_02040bcc*)modelObject);
    }
}
