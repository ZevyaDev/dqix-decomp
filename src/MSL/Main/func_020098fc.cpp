#include <globaldefs.h>

extern "C" void RoundUpDecimalDigits_0200961c(void* decimal, unsigned char digitCount);

struct Struct_020098fc {
    unsigned char isNegative_0_;
    char unknown_1_;
    unsigned short exponent_2_;
    unsigned char digitCount_4_;
    unsigned char digits_5_[0x20];
};

// USA: ConvertDigitsToDecimal_020098fc
extern "C" ARM void ConvertDigitsToDecimal_020098fc(Struct_020098fc* decimal, char* digitText, unsigned short exponent) {
    decimal->exponent_2_ = exponent;
    decimal->isNegative_0_ = 0;
    int digitCount = 0;
    while (digitCount < 0x20 && *digitText != 0) {
        decimal->digits_5_[digitCount] = *digitText++ - 0x30;
        digitCount++;
    }
    decimal->digitCount_4_ = digitCount;
    char firstDroppedCharacter = *digitText;
    if (firstDroppedCharacter == 0) return;
    if (firstDroppedCharacter < 5) return;
    if (firstDroppedCharacter > 5) goto callOther;
    {
        char laterDroppedCharacter = digitText[1];
        digitText += 1;
        if (laterDroppedCharacter != 0) {
            do {
                if (laterDroppedCharacter != 0x30) goto callOther;
                laterDroppedCharacter = *++digitText;
            } while (laterDroppedCharacter != 0);
        }
    }
    if ((decimal->digits_5_[digitCount - 1] & 1) == 0) return;
callOther:
    RoundUpDecimalDigits_0200961c(decimal, decimal->digitCount_4_);
}
