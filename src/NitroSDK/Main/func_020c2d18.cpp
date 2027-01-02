#include <globaldefs.h>

struct Struct_020c2d18 {
    volatile unsigned short divisionControl_0_;
    unsigned char unknown_2_[0xe];
    volatile int numeratorLow_10_;
    volatile int unknown_14_;
    volatile long long denominator_18_;
};

// USA: func_020c2d18
extern "C" ARM int FastIntDivide(int numerator, unsigned int denominator) {
    struct Struct_020c2d18* dividerRegisters = (struct Struct_020c2d18*)0x4000280;
    dividerRegisters->divisionControl_0_ = 0;
    dividerRegisters->numeratorLow_10_ = numerator;
    dividerRegisters->denominator_18_ = denominator;
    while (dividerRegisters->divisionControl_0_ & 0x8000) ;
    return *(volatile int*)0x40002a0;
}
