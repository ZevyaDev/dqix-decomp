#include <globaldefs.h>

extern "C" int GetDecimalRoundingDirection_020095b0(void* decimal, int digitCount);
extern "C" void RoundUpDecimalDigits_0200961c(unsigned char* decimal, int digitCount);

struct Struct_0200966c { char unknown_0_[0x4]; unsigned char digitCount_4_; };

// USA: RoundDecimal_0200966c
extern "C" ARM void RoundDecimal_0200966c(struct Struct_0200966c* decimal, int digitCount) {
    if (digitCount <= 0) {
        return;
    }
    if (digitCount >= decimal->digitCount_4_) {
        return;
    }
    int roundingDirection = GetDecimalRoundingDirection_020095b0(decimal, digitCount);
    decimal->digitCount_4_ = digitCount;
    if (roundingDirection < 0) {
        return;
    }
    RoundUpDecimalDigits_0200961c((unsigned char*)decimal, digitCount);
}
