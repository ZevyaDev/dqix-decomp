#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_0202ee38 {
    int motionType_0_;
    Vector3i currentValue_4_;
    Vector3i targetValue_10_;
    int unknown_1c_;
    int unknown_20_;
    int stepDivisor_24_;
};

// USA: StartEasedCameraMotion_020a0db8
extern "C" ARM void StartEasedCameraMotion_020a0db8(struct Struct_0202ee38* motion, int* startValue, int* targetValue, int stepDivisor) {
    motion->currentValue_4_ = *(const Vector3i*)startValue;
    motion->targetValue_10_ = *(const Vector3i*)targetValue;
    motion->stepDivisor_24_ = stepDivisor;
    motion->motionType_0_ = 2;
}
