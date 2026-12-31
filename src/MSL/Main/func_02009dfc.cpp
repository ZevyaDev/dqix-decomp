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

// USA: IsFirstDecimalSmaller_02009dfc
extern "C" ARM int IsFirstDecimalSmaller_02009dfc(const Struct_020026b4* firstDecimal, const Struct_020026b4* secondDecimal) {
    if (firstDecimal->unknown_4_.unknown_1_[0] == 0) {
        if (secondDecimal->unknown_4_.unknown_1_[0] != 0)
            return 1;
        return 0;
    }
    if (secondDecimal->unknown_4_.unknown_1_[0] == 0)
        return 0;

    if (firstDecimal->exponent_2_ == secondDecimal->exponent_2_) {
        int i;
        int comparedDigitCount = firstDecimal->unknown_4_.unknown_0_;

        if (comparedDigitCount > secondDecimal->unknown_4_.unknown_0_)
            comparedDigitCount = secondDecimal->unknown_4_.unknown_0_;

        for (i = 0; i < comparedDigitCount; i++) {
            if (firstDecimal->unknown_4_.unknown_1_[i] < secondDecimal->unknown_4_.unknown_1_[i])
                return 1;
            if (secondDecimal->unknown_4_.unknown_1_[i] < firstDecimal->unknown_4_.unknown_1_[i])
                return 0;
        }

        if (comparedDigitCount == firstDecimal->unknown_4_.unknown_0_) {
            for (; i < secondDecimal->unknown_4_.unknown_0_; i++) {
                if (secondDecimal->unknown_4_.unknown_1_[i] != 0)
                    return 1;
            }
        }
        return 0;
    }
    return firstDecimal->exponent_2_ < secondDecimal->exponent_2_;
}
