#include <globaldefs.h>

struct Struct_0202e5d8_2 {
    int x_0_;
    int y_4_;
    int z_8_;
};

struct Struct_0202e5d8_3 {
    struct Struct_0202e5d8_2 xAxis_0_;
    struct Struct_0202e5d8_2 yAxis_c_;
    struct Struct_0202e5d8_2 zAxis_18_;
    struct Struct_0202e5d8_2 translation_24_;
};

// USA: func_020c2034
extern "C" ARM void Mat4x3_ApplyToVector(struct Struct_0202e5d8_2* inVec, struct Struct_0202e5d8_3* inMat, struct Struct_0202e5d8_2* out) {
    int inputY = inVec->y_4_;
    int inputX = inVec->x_0_;
    int inputZ = inVec->z_8_;
    out->x_0_ = (int)(((long long)inputX * inMat->xAxis_0_.x_0_ + (long long)inputY * inMat->yAxis_c_.x_0_ + (long long)inputZ * inMat->zAxis_18_.x_0_) >> 12);
    out->x_0_ += inMat->translation_24_.x_0_;
    out->y_4_ = (int)(((long long)inputX * inMat->xAxis_0_.y_4_ + (long long)inputY * inMat->yAxis_c_.y_4_ + (long long)inputZ * inMat->zAxis_18_.y_4_) >> 12);
    out->y_4_ += inMat->translation_24_.y_4_;
    out->z_8_ = (int)(((long long)inputX * inMat->xAxis_0_.z_8_ + (long long)inputY * inMat->yAxis_c_.z_8_ + (long long)inputZ * inMat->zAxis_18_.z_8_) >> 12);
    out->z_8_ += inMat->translation_24_.z_8_;
}
