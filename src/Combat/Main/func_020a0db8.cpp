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

// USA: func_020a0db8
extern "C" ARM void func_020a0db8(struct Struct_0202ee38* arg0, int* arg1, int* arg2, int arg3) {
    arg0->currentValue_4_ = *(const Vector3i*)arg1;
    arg0->targetValue_10_ = *(const Vector3i*)arg2;
    arg0->stepDivisor_24_ = arg3;
    arg0->motionType_0_ = 2;
}
