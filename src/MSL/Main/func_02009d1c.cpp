#include <globaldefs.h>

struct Struct_020098fc {
    unsigned char isNegative_0_;
    char unknown_1_;
    short exponent_2_;
    unsigned char digitCount_4_;
    unsigned char digits_5_[0x20] __attribute__((aligned(1)));
};

// USA: AreDecimalsEqual_02009d1c
extern "C" ARM int AreDecimalsEqual_02009d1c(Struct_020098fc* firstDecimal, Struct_020098fc* secondDecimal) {
    unsigned char leadingDigit = firstDecimal->digits_5_[0];
    if (leadingDigit == 0) return secondDecimal->digits_5_[0] == 0;
    if (secondDecimal->digits_5_[0] == 0) return leadingDigit == 0;
    if (firstDecimal->exponent_2_ != secondDecimal->exponent_2_) goto different;
    int digitIndex;
    int comparedDigitCount;
    int firstDigitCount;
    firstDigitCount = firstDecimal->digitCount_4_;
    int secondDigitCount = secondDecimal->digitCount_4_;
    digitIndex = 0;
    comparedDigitCount = firstDigitCount;
    if (comparedDigitCount > secondDigitCount) comparedDigitCount = secondDigitCount;
    if (comparedDigitCount > 0) {
        do {
            if (firstDecimal->digits_5_[digitIndex] != secondDecimal->digits_5_[digitIndex]) return 0;
            digitIndex++;
        } while (digitIndex < comparedDigitCount);
    }
    if (comparedDigitCount == firstDigitCount) firstDecimal = secondDecimal;
    if (digitIndex < firstDecimal->digitCount_4_) {
        do {
            if (firstDecimal->digits_5_[digitIndex]) return 0;
            digitIndex++;
        } while (digitIndex < firstDecimal->digitCount_4_);
    }
    return 1;
different:
    return 0;
}
