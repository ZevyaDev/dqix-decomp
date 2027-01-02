#include <globaldefs.h>

struct Struct_020c2c94 {
    unsigned short divisionControl_0_;
    unsigned char unknown_2_[0xe];
    long long numerator_10_;
    long long denominator_18_;
};

// USA: func_020c2c94
extern "C" ARM void fix32_QueueComputeReciprocal(int denominator) {
    struct Struct_020c2c94* dividerRegisters = (struct Struct_020c2c94*)0x4000280;
    dividerRegisters->divisionControl_0_ = 1;
    dividerRegisters->numerator_10_ = 0x100000000000LL;
    dividerRegisters->denominator_18_ = (unsigned int)denominator;
}
