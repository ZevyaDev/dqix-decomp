#include <globaldefs.h>

struct Struct_020026b4 {
    unsigned char unknown_0_;
    char unknown_1_;
    short exponent_2_;
    struct {
        unsigned char unknown_0_;
        unsigned char unknown_1_[32];
        unsigned char unknown_21_;
    } unknown_4_;
};

extern "C" int GetDoubleSignBit_0200aa60(double value);
extern "C" int ClassifyDouble_0200aa74(double value);
extern "C" double SplitDoubleIntoFractionAndExponent_0200911c(double value, int* binaryExponent);
extern "C" double MultiplyByPowerOfTwo_020091d8(double value, int powerOfTwo);
extern "C" unsigned char CountSetBits64_0200a9cc(unsigned long long value);
extern "C" void ConvertPowerOfTwoToDecimal_02009998(Struct_020026b4* decimal, long binaryExponent);
extern "C" void SetDecimalFromUnsignedInteger_020096ac(Struct_020026b4* decimal, unsigned long long value);
extern "C" void MultiplyDecimals_02009778(Struct_020026b4* productDecimal, const Struct_020026b4* firstFactorDecimal, const Struct_020026b4* secondFactorDecimal);

static inline int inline_0200a180(double arg0) {
    unsigned long long var0 = *(unsigned long long*)&arg0 | 0x0010000000000000ULL;
    return CountSetBits64_0200a9cc((var0 & -var0) - 1);
}

// USA: ConvertDoubleToDecimal_0200a180
extern "C" ARM void ConvertDoubleToDecimal_0200a180(Struct_020026b4* decimal, double value) {
    char isNegative = (char)(GetDoubleSignBit_0200aa60(value) != 0);

    if (value == 0) {
        decimal->unknown_0_ = isNegative;
        decimal->exponent_2_ = 0;
        decimal->unknown_4_.unknown_0_ = 1;
        decimal->unknown_4_.unknown_1_[0] = 0;
        return;
    }

    if (!(ClassifyDouble_0200aa74(value) > 2)) {
        decimal->unknown_0_ = isNegative;
        decimal->exponent_2_ = 0;
        decimal->unknown_4_.unknown_0_ = 1;
        decimal->unknown_4_.unknown_1_[0] = ClassifyDouble_0200aa74(value) == 1 ? 'N' : 'I';
        return;
    }

    if (isNegative != 0) {
        value = -value;
    }

    {
        int binaryExponent;
        double fraction = SplitDoubleIntoFractionAndExponent_0200911c(value, &binaryExponent);
        int fractionBits = 53 - inline_0200a180(fraction);
        Struct_020026b4 fractionDecimal, powerOfTwoDecimal;

        ConvertPowerOfTwoToDecimal_02009998(&powerOfTwoDecimal, binaryExponent - fractionBits);
        SetDecimalFromUnsignedInteger_020096ac(&fractionDecimal, (unsigned long long)MultiplyByPowerOfTwo_020091d8(fraction, fractionBits));
        MultiplyDecimals_02009778(decimal, &fractionDecimal, &powerOfTwoDecimal);
        decimal->unknown_0_ = isNegative;
    }
}
