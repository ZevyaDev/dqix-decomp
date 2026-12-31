#include <globaldefs.h>

#if defined(jpn)
#define data_020ef02c data_020eef8c
#endif

union Struct_020026b4 {
    struct {
        unsigned char isNegative_0_;
        char unknown_1_;
        short exponent_2_;
        unsigned char unknown_4_;
        unsigned char digits_5_[32];
    };
    unsigned short unknown_0_[19];
};

extern "C" void ConvertDigitsToDecimal_020098fc(Struct_020026b4* decimal, const char* digitText, short exponent);
extern "C" void MultiplyDecimals_02009778(Struct_020026b4* productDecimal, const Struct_020026b4* firstFactorDecimal, const Struct_020026b4* secondFactorDecimal);

extern const char gTwoToMinus64Digits_020eef74[];
extern const char gTwoToMinus53Digits_020eefa4[];
extern const char gTwoToMinus32Digits_020eefcc[];
extern const char gTwoToMinus16Digits_020eefe4[];
extern const char gTwoToMinus8Digits_020eeff4[];
extern const char gTwoToMinus7Digits_020eeffc[];
extern const char gTwoToMinus6Digits_020ef004[];
extern const char gTwoToMinus5Digits_020ef00c[];
extern const char gTwoToMinus4Digits_020ef014[];
extern const char gTwoToMinus3Digits_020ef018[];
extern const char gTwoToMinus2Digits_020ef01c[];
extern const char gTwoToMinus1Digits_020ef020[];
extern const char gTwoTo0Digits_020ef024[];
extern const char gTwoTo1Digits_020ef028[];
extern const char data_020ef02c[];
extern const char gTwoTo3Digits_020ef030[];
extern const char gTwoTo4Digits_020ef034[];
extern const char gTwoTo5Digits_020ef038[];
extern const char gTwoTo6Digits_020ef03c[];
extern const char gTwoTo7Digits_020ef040[];
extern const char gTwoTo8Digits_020ef044[];

// USA: ConvertPowerOfTwoToDecimal_02009998
extern "C" ARM void ConvertPowerOfTwoToDecimal_02009998(Struct_020026b4* decimal, long binaryExponent) {
    switch (binaryExponent) {
        case -64:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus64Digits_020eef74, -20);
            return;
        case -53:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus53Digits_020eefa4, -16);
            return;
        case -32:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus32Digits_020eefcc, -10);
            return;
        case -16:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus16Digits_020eefe4, -5);
            return;
        case -8:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus8Digits_020eeff4, -3);
            return;
        case -7:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus7Digits_020eeffc, -3);
            return;
        case -6:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus6Digits_020ef004, -2);
            return;
        case -5:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus5Digits_020ef00c, -2);
            return;
        case -4:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus4Digits_020ef014, -2);
            return;
        case -3:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus3Digits_020ef018, -1);
            return;
        case -2:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus2Digits_020ef01c, -1);
            return;
        case -1:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoToMinus1Digits_020ef020, -1);
            return;
        case 0:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo0Digits_020ef024, 0);
            return;
        case 1:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo1Digits_020ef028, 0);
            return;
        case 2:
            ConvertDigitsToDecimal_020098fc(decimal, data_020ef02c, 0);
            return;
        case 3:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo3Digits_020ef030, 0);
            return;
        case 4:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo4Digits_020ef034, 1);
            return;
        case 5:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo5Digits_020ef038, 1);
            return;
        case 6:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo6Digits_020ef03c, 1);
            return;
        case 7:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo7Digits_020ef040, 2);
            return;
        case 8:
            ConvertDigitsToDecimal_020098fc(decimal, gTwoTo8Digits_020ef044, 2);
            return;
    }

    {
        Struct_020026b4 factorDecimal, squaredDecimal;

        ConvertPowerOfTwoToDecimal_02009998(&factorDecimal, ((long)((0x80000000UL & binaryExponent) >> 31) + binaryExponent) >> 1);
        MultiplyDecimals_02009778(decimal, &factorDecimal, &factorDecimal);

        if (binaryExponent & 1) {
            squaredDecimal = *decimal;

            if (binaryExponent > 0) {
                ConvertDigitsToDecimal_020098fc(&factorDecimal, gTwoTo1Digits_020ef028, 0);
            } else {
                ConvertDigitsToDecimal_020098fc(&factorDecimal, gTwoToMinus1Digits_020ef020, -1);
            }

            MultiplyDecimals_02009778(decimal, &squaredDecimal, &factorDecimal);
        }
    }
}
