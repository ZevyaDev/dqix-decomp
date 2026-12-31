#include <globaldefs.h>

struct Struct_020096ac {
    unsigned char unknown_0_;
    char unknown_1_;
    unsigned short exponent_2_;
    unsigned char digitCount_4_;
    unsigned char digits_5_[0x20];
};

// USA: SetDecimalFromUnsignedInteger_020096ac
extern "C" ARM void SetDecimalFromUnsignedInteger_020096ac(Struct_020096ac* decimal, unsigned long long value) {
    decimal->unknown_0_ = 0;
    decimal->digitCount_4_ = 0;
    if (value != 0) {
        do {
            decimal->digits_5_[decimal->digitCount_4_++] = value % 10;
            value /= 10;
        } while (value != 0);
    }
    unsigned char* firstDigit = decimal->digits_5_;
    unsigned char* digitsEnd = firstDigit + decimal->digitCount_4_;
    unsigned char* lastDigit = digitsEnd - 1;
    if (firstDigit < lastDigit) {
        do {
            unsigned char highDigit = *lastDigit;
            unsigned char lowDigit = *firstDigit;
            *firstDigit++ = highDigit;
            *lastDigit-- = lowDigit;
        } while (firstDigit < lastDigit);
    }
    decimal->exponent_2_ = decimal->digitCount_4_ - 1;
}
