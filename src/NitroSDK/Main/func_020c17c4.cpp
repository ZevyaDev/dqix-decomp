#include <globaldefs.h>

struct Struct_020c17c4_2 {
    int x_0_;
    int y_4_;
    int z_8_;
};

struct Struct_020c17c4 {
    struct Struct_020c17c4_2 xAxis_0_;
    struct Struct_020c17c4_2 yAxis_c_;
    struct Struct_020c17c4_2 zAxis_18_;
};

// USA: func_020c17c4
extern "C" ARM void Mat3x3_ApplyToVector(struct Struct_020c17c4_2* inVec, struct Struct_020c17c4* inMat, struct Struct_020c17c4_2* out) {
    int inputY = inVec->y_4_;
    int inputX = inVec->x_0_;
    int inputZ = inVec->z_8_;
    out->x_0_ = (int)(((long long)inputX * inMat->xAxis_0_.x_0_ + (long long)inputY * inMat->yAxis_c_.x_0_ + (long long)inputZ * inMat->zAxis_18_.x_0_) >> 12);
    out->y_4_ = (int)(((long long)inputX * inMat->xAxis_0_.y_4_ + (long long)inputY * inMat->yAxis_c_.y_4_ + (long long)inputZ * inMat->zAxis_18_.y_4_) >> 12);
    out->z_8_ = (int)(((long long)inputX * inMat->xAxis_0_.z_8_ + (long long)inputY * inMat->yAxis_c_.z_8_ + (long long)inputZ * inMat->zAxis_18_.z_8_) >> 12);
}
