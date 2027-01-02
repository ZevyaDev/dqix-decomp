#include <globaldefs.h>

struct Struct_020c2f18 { int x_0_, y_4_, z_8_; };

struct Struct_020c2f18_2 {
    volatile unsigned short divisionControl_0_;
    unsigned char unknown_2_[0xe];
    unsigned int numeratorLow_10_;
    unsigned int numeratorHigh_14_;
    unsigned int denominatorLow_18_;
    unsigned int denominatorHigh_1c_;
    unsigned char unknown_20_[0x30 - 0x20];
    volatile unsigned short squareRootControl_30_;
    unsigned char unknown_32_[0x38 - 0x32];
    unsigned int squareRootInputLow_38_;
    unsigned int squareRootInputHigh_3c_;
};

// USA: func_020c2f18
extern "C" ARM void Vector3fix_Normalize(struct Struct_020c2f18* in, struct Struct_020c2f18* out) {
    long long lengthSquared = (long long)in->x_0_ * in->x_0_;
    int inputY = in->y_4_;
    lengthSquared += (long long)inputY * inputY;
    lengthSquared += (long long)in->z_8_ * in->z_8_;

    struct Struct_020c2f18_2* mathRegisters = (struct Struct_020c2f18_2*)0x4000280;
    mathRegisters->divisionControl_0_ = 2;
    mathRegisters->numeratorLow_10_ = 0;
    mathRegisters->numeratorHigh_14_ = 0x1000000;
    mathRegisters->denominatorLow_18_ = (unsigned int)lengthSquared;
    mathRegisters->denominatorHigh_1c_ = (unsigned int)(lengthSquared >> 32);
    mathRegisters->squareRootControl_30_ = 1;
    mathRegisters->squareRootInputLow_38_ = (unsigned int)lengthSquared << 2;
    mathRegisters->squareRootInputHigh_3c_ = (unsigned int)(((unsigned long long)lengthSquared << 2) >> 32);

    while (mathRegisters->squareRootControl_30_ & 0x8000) {}
    int squareRootResult = *(volatile int*)0x40002b4;

    while (*(volatile unsigned short*)0x4000280 & 0x8000) {}
    long long quotient = *(volatile long long*)0x40002a0;

    long long reciprocalLength = quotient * (long long)squareRootResult;
    out->x_0_ = (int)((reciprocalLength * (long long)in->x_0_ + (1LL << 44)) >> 45);
    out->y_4_ = (int)((reciprocalLength * (long long)in->y_4_ + (1LL << 44)) >> 45);
    out->z_8_ = (int)((reciprocalLength * (long long)in->z_8_ + (1LL << 44)) >> 45);
}
