#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_01ff8b48_2 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

void Vector3fixDivideScalar(Vector3i const*, int, Vector3i*);

struct Struct_020a1034 {
    int motionType_0_;
    Vector3i currentValue_4_;
    Vector3i targetValue_10_;
    char unknown_1c_[0x8];
    int stepDivisor_24_;
};

// USA: UpdateEasedCameraMotion_020a1034
extern "C" ARM void UpdateEasedCameraMotion_020a1034(struct Struct_020a1034* motion) {
    Vector3i offset;
    Vector3fix_Subtract(&motion->targetValue_10_, &motion->currentValue_4_, &offset);
    if (Vector3fix_Length(&offset) < 0x199) {
        motion->currentValue_4_ = motion->targetValue_10_;
        motion->motionType_0_ = 0;
    } else {
        Vector3i increment;
        Vector3fixDivideScalar(&offset, motion->stepDivisor_24_, &increment);
        Vector3fix_Add(&motion->currentValue_4_, &increment, &motion->currentValue_4_);
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
