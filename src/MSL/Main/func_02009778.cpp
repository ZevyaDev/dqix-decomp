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

extern "C" void RoundUpDecimalDigits_0200961c(Struct_020026b4* decimal, int digitCount);

// USA: MultiplyDecimals_02009778
extern "C" ARM void MultiplyDecimals_02009778(Struct_020026b4* productDecimal, const Struct_020026b4* firstFactorDecimal, const Struct_020026b4* secondFactorDecimal) {
    unsigned int columnSum = 0;
    unsigned char productDigits[32 * 2];
    int i = firstFactorDecimal->unknown_4_.unknown_0_ + secondFactorDecimal->unknown_4_.unknown_0_ - 1;
    unsigned char* productCursor = productDigits + i + 1;
    unsigned char* productEnd = productCursor;

    productDecimal->unknown_0_ = 0;

    for (; i > 0; i--) {
        int secondFactorIndex = secondFactorDecimal->unknown_4_.unknown_0_ - 1;
        int firstFactorIndex = i - secondFactorIndex - 1;
        int remainingPairCount;
        int firstFactorDigitsLeft;
        const unsigned char* firstFactorCursor;
        const unsigned char* secondFactorCursor;

        if (firstFactorIndex < 0) {
            firstFactorIndex = 0;
            secondFactorIndex = i - 1;
        }

        firstFactorCursor = firstFactorDecimal->unknown_4_.unknown_1_ + firstFactorIndex;
        secondFactorCursor = secondFactorDecimal->unknown_4_.unknown_1_ + secondFactorIndex;
        remainingPairCount = secondFactorIndex + 1;
        firstFactorDigitsLeft = firstFactorDecimal->unknown_4_.unknown_0_ - firstFactorIndex;

        if (remainingPairCount > firstFactorDigitsLeft) {
            remainingPairCount = firstFactorDigitsLeft;
        }

        for (; remainingPairCount > 0; remainingPairCount--, firstFactorCursor++, secondFactorCursor--) {
            columnSum += *firstFactorCursor * *secondFactorCursor;
        }

        *--productCursor = (unsigned char)(columnSum % 10);
        columnSum /= 10;
    }

    productDecimal->exponent_2_ = (short)(firstFactorDecimal->exponent_2_ + secondFactorDecimal->exponent_2_);

    if (columnSum) {
        *--productCursor = (unsigned char)(columnSum);
        productDecimal->exponent_2_++;
    }

    for (i = 0; i < 32 && productCursor < productEnd; i++, productCursor++) {
        productDecimal->unknown_4_.unknown_1_[i] = *productCursor;
    }
    productDecimal->unknown_4_.unknown_0_ = (unsigned char)(i);

    if (productCursor < productEnd && *productCursor >= 5) {
        if (*productCursor == 5) {
            unsigned char* droppedDigitCursor = productCursor + 1;
            for (; droppedDigitCursor < productEnd; droppedDigitCursor++) {
                if (*droppedDigitCursor != 0) {
                    goto round;
                }
            }
            if ((productCursor[-1] & 1) == 0) {
                return;
            }
        }
    round:
        RoundUpDecimalDigits_0200961c(productDecimal, productDecimal->unknown_4_.unknown_0_);
    }
}
