#include <globaldefs.h>

struct Struct_020c2cf0 {
    volatile unsigned short divisionControl_0_;
    unsigned char unknown_2_[0xe];
    volatile unsigned int numeratorLow_10_;
    volatile unsigned int numeratorHigh_14_;
    volatile unsigned int denominatorLow_18_;
    volatile unsigned int denominatorHigh_1c_;
};

// USA: func_020c2cf0
extern "C" ARM void fix32_QueueComputeQuotient(unsigned int numerator, unsigned int denominator) {
    struct Struct_020c2cf0* dividerRegisters = (struct Struct_020c2cf0*)0x4000280;
    dividerRegisters->divisionControl_0_ = 1;
    dividerRegisters->numeratorLow_10_ = 0;
    dividerRegisters->numeratorHigh_14_ = numerator;
    dividerRegisters->denominatorLow_18_ = denominator;
    dividerRegisters->denominatorHigh_1c_ = 0;
}
