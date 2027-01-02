#include <globaldefs.h>

struct Struct_020c2d54 {
    volatile unsigned short divisionControl_0_;
    unsigned char unknown_2_[0xe];
    volatile unsigned int numeratorLow_10_;
    unsigned int unknown_14_;
    volatile long long denominator_18_;
};

// USA: func_020c2d54
extern "C" ARM int FastIntModulus(int numerator, int denominator) {
    struct Struct_020c2d54* dividerRegisters = (struct Struct_020c2d54*)0x4000280;
    dividerRegisters->divisionControl_0_ = 0;
    dividerRegisters->numeratorLow_10_ = numerator;
    dividerRegisters->denominator_18_ = (unsigned int)denominator;
    while (dividerRegisters->divisionControl_0_ & 0x8000) {}
    return *(volatile int*)0x40002a8;
}
