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

// USA: SubtractDecimals_02009edc
ARM void SubtractDecimals_02009edc(Struct_020026b4* differenceDecimal, const Struct_020026b4* minuendDecimal, const Struct_020026b4* subtrahendDecimal) {
    int alignedDigitCount, exponentDifference;
    unsigned char *differenceDigits, *differenceCursor, *differenceEnd;
    const unsigned char *subtrahendDigits, *subtrahendCursor, *firstDroppedDigit;

    *differenceDecimal = *minuendDecimal;

    if (subtrahendDecimal->unknown_4_.unknown_1_[0] == 0)
        return;

    alignedDigitCount = differenceDecimal->unknown_4_.unknown_0_;
    if (alignedDigitCount < subtrahendDecimal->unknown_4_.unknown_0_)
        alignedDigitCount = subtrahendDecimal->unknown_4_.unknown_0_;

    exponentDifference = differenceDecimal->exponent_2_ - subtrahendDecimal->exponent_2_;
    alignedDigitCount += exponentDifference;

    if (alignedDigitCount > 32)
        alignedDigitCount = 32;

    while (differenceDecimal->unknown_4_.unknown_0_ < alignedDigitCount)
        differenceDecimal->unknown_4_.unknown_1_[differenceDecimal->unknown_4_.unknown_0_++] = 0;

    differenceDigits = differenceDecimal->unknown_4_.unknown_1_;
    differenceCursor = differenceDigits + alignedDigitCount;

    if (subtrahendDecimal->unknown_4_.unknown_0_ + exponentDifference < alignedDigitCount)
        differenceCursor = differenceDigits + (subtrahendDecimal->unknown_4_.unknown_0_ + exponentDifference);

    subtrahendDigits = subtrahendDecimal->unknown_4_.unknown_1_;
    subtrahendCursor = subtrahendDigits + (differenceCursor - differenceDigits - exponentDifference);
    firstDroppedDigit = subtrahendCursor;

    while (differenceCursor > differenceDigits && subtrahendCursor > subtrahendDigits) {
        --differenceCursor;
        --subtrahendCursor;
        if (*differenceCursor < *subtrahendCursor) {
            unsigned char* borrowCursor = differenceCursor - 1;
            while (*borrowCursor == 0)
                --borrowCursor;
            while (borrowCursor != differenceCursor) {
                --*borrowCursor;
                ++borrowCursor;
                *borrowCursor += 10;
            }
        }
        *differenceCursor -= *subtrahendCursor;
    }

    if (firstDroppedDigit - subtrahendDigits < subtrahendDecimal->unknown_4_.unknown_0_) {
        int isExtraOneSubtracted = 0;
        if (*firstDroppedDigit < 5)
            isExtraOneSubtracted = 1;
        else if (*firstDroppedDigit == 5) {
            const unsigned char* subtrahendEnd = subtrahendDecimal->unknown_4_.unknown_1_ + subtrahendDecimal->unknown_4_.unknown_0_;

            for (subtrahendCursor = firstDroppedDigit + 1; subtrahendCursor < subtrahendEnd; ++subtrahendCursor)
                if (*subtrahendCursor != 0)
                    goto done;

            differenceCursor = differenceDigits + (firstDroppedDigit - subtrahendDigits) + exponentDifference - 1;

            if (*differenceCursor & 1)
                isExtraOneSubtracted = 1;
        }
        if (isExtraOneSubtracted) {
            if (*differenceCursor < 1) {
                unsigned char* extraBorrowCursor = differenceCursor - 1;
                while (*extraBorrowCursor == 0)
                    --extraBorrowCursor;
                while (extraBorrowCursor != differenceCursor) {
                    --*extraBorrowCursor;
                    ++extraBorrowCursor;
                    *extraBorrowCursor += 10;
                }
            }
            *differenceCursor -= 1;
        }
    }

done:
    for (differenceCursor = differenceDigits; *differenceCursor == 0; ++differenceCursor) {
    }

    if (differenceCursor > differenceDigits) {
        unsigned char leadingZeroCount = (unsigned char)(differenceCursor - differenceDigits);
        differenceDecimal->exponent_2_ -= leadingZeroCount;
        differenceEnd = differenceDigits + differenceDecimal->unknown_4_.unknown_0_;
        for (; differenceCursor < differenceEnd; ++differenceCursor, ++differenceDigits)
            *differenceDigits = *differenceCursor;
        differenceDecimal->unknown_4_.unknown_0_ -= leadingZeroCount;
    }

    differenceDigits = differenceDecimal->unknown_4_.unknown_1_;
    for (differenceCursor = differenceDigits + differenceDecimal->unknown_4_.unknown_0_; differenceCursor > differenceDigits;) {
        --differenceCursor;
        if (*differenceCursor != 0)
            break;
    }
    differenceDecimal->unknown_4_.unknown_0_ = (unsigned char)(differenceCursor - differenceDigits + 1);
}
