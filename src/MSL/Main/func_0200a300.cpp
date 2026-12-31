#include <globaldefs.h>

typedef struct Struct_020026b4 {
    char unknown_0_;
    char unknown_1_;
    short exponent_2_;
    struct {
        unsigned char unknown_0_;
        unsigned char unknown_1_[32];
        unsigned char unknown_21_;
    } unknown_4_;
} Struct_020026b4;

typedef struct Struct_020026b4_2 {
    char unknown_0_;
    char unknown_1_;
    short digitCount_2_;
} Struct_020026b4_2;

extern "C" void ConvertDoubleToDecimal_0200a180(Struct_020026b4* decimal, double value);
extern "C" void RoundDecimal_0200966c(Struct_020026b4* decimal, int digitCount);

// USA: ConvertDoubleToPrintableDecimal_0200a300
extern "C" ARM void ConvertDoubleToPrintableDecimal_0200a300(const Struct_020026b4_2* decimalFormat, double value, Struct_020026b4* decimal) {
    short digitCount = decimalFormat->digitCount_2_;
    int i;

    ConvertDoubleToDecimal_0200a180(decimal, value);

    if (decimal->unknown_4_.unknown_1_[0] > 9)
        return;

    if (digitCount > 32)
        digitCount = 32;

    RoundDecimal_0200966c(decimal, digitCount);

    while (decimal->unknown_4_.unknown_0_ < digitCount)
        decimal->unknown_4_.unknown_1_[decimal->unknown_4_.unknown_0_++] = 0;

    decimal->exponent_2_ -= decimal->unknown_4_.unknown_0_ - 1;

    for (i = 0; i < decimal->unknown_4_.unknown_0_; i++)
        decimal->unknown_4_.unknown_1_[i] += '0';
}
