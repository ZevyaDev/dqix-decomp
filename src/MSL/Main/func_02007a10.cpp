#include <globaldefs.h>

extern "C" ARM double ScaleByPowerOfTwo_0200aae4(double value, int powerOfTwo);
extern "C" ARM double RoundDownDouble_02008f5c(double value);

extern const int gAngleReductionLastTermIndices_020e6c74[];
extern const double gHalfPiParts_020e6c84[];

static const double
zero   = 0.0,
one    = 1.0,
two24  = 1.67772160000000000000e+07,
twon24 = 5.96046447753906250000e-08;

// USA: ReduceAngleDigitsToQuadrant_02007a10
extern "C" ARM int ReduceAngleDigitsToQuadrant_02007a10(double* angleDigits, double* reducedAngle, int firstDigitExponent, int digitCount, int precisionLevel, const int* twoOverPiDigits) {
    int lastTermIndex, lastAngleDigitIndex, twoOverPiDigitOffset, lastHalfPiPartIndex, initialLastTermIndex, hasBorrow, quadrant, quotientDigits[20], i, j, k, lastTwoOverPiValueIndex, leadingTermExponent, roundUpKind;
    double currentTerm, var15, twoOverPiValues[20], reducedAngleTerms[20], quotientTerms[20];

    initialLastTermIndex = gAngleReductionLastTermIndices_020e6c74[precisionLevel];
    lastHalfPiPartIndex = initialLastTermIndex;

    lastAngleDigitIndex = digitCount - 1;
    twoOverPiDigitOffset = (firstDigitExponent - 3) / 24; if (twoOverPiDigitOffset < 0) twoOverPiDigitOffset = 0;
    leadingTermExponent = firstDigitExponent - 24 * (twoOverPiDigitOffset + 1);

    j = twoOverPiDigitOffset - lastAngleDigitIndex; lastTwoOverPiValueIndex = lastAngleDigitIndex + initialLastTermIndex;
    for (i = 0; i <= lastTwoOverPiValueIndex; i++, j++) twoOverPiValues[i] = (j < 0) ? zero : (double)twoOverPiDigits[j];

    for (i = 0; i <= initialLastTermIndex; i++) {
        for (j = 0, var15 = 0.0; j <= lastAngleDigitIndex; j++) var15 += angleDigits[j] * twoOverPiValues[lastAngleDigitIndex + i - j];
        quotientTerms[i] = var15;
    }

    lastTermIndex = initialLastTermIndex;
recompute:
    for (i = 0, j = lastTermIndex, currentTerm = quotientTerms[lastTermIndex]; j > 0; i++, j--) {
        var15    = (double)((int)(twon24 * currentTerm));
        quotientDigits[i] = (int)(currentTerm - two24 * var15);
        currentTerm     = quotientTerms[j - 1] + var15;
    }

    currentTerm  = ScaleByPowerOfTwo_0200aae4(currentTerm, leadingTermExponent);
    currentTerm -= 8.0 * RoundDownDouble_02008f5c(currentTerm * 0.125);
    quadrant  = (int)currentTerm;
    currentTerm -= (double)quadrant;
    roundUpKind = 0;
    if (leadingTermExponent > 0) {
        i  = (quotientDigits[lastTermIndex - 1] >> (24 - leadingTermExponent)); quadrant += i;
        quotientDigits[lastTermIndex - 1] -= i << (24 - leadingTermExponent);
        roundUpKind = quotientDigits[lastTermIndex - 1] >> (23 - leadingTermExponent);
    }
    else if (leadingTermExponent == 0) roundUpKind = quotientDigits[lastTermIndex - 1] >> 23;
    else if (currentTerm >= 0.5) roundUpKind = 2;

    if (roundUpKind > 0) {
        quadrant += 1; hasBorrow = 0;
        for (i = 0; i < lastTermIndex; i++) {
            j = quotientDigits[i];
            if (hasBorrow == 0) {
                if (j != 0) {
                    hasBorrow = 1; quotientDigits[i] = 0x1000000 - j;
                }
            } else quotientDigits[i] = 0xffffff - j;
        }
        if (leadingTermExponent > 0) {
            switch (leadingTermExponent) {
            case 1:
                quotientDigits[lastTermIndex - 1] &= 0x7fffff; break;
            case 2:
                quotientDigits[lastTermIndex - 1] &= 0x3fffff; break;
            }
        }
        if (roundUpKind == 2) {
            currentTerm = one - currentTerm;
            if (hasBorrow != 0) currentTerm -= ScaleByPowerOfTwo_0200aae4(one, leadingTermExponent);
        }
    }

    if (currentTerm == zero) {
        j = 0;
        for (i = lastTermIndex - 1; i >= initialLastTermIndex; i--) j |= quotientDigits[i];
        if (j == 0) {
            for (k = 1; quotientDigits[initialLastTermIndex - k] == 0; k++);

            for (i = lastTermIndex + 1; i <= lastTermIndex + k; i++) {
                twoOverPiValues[lastAngleDigitIndex + i] = (double)twoOverPiDigits[twoOverPiDigitOffset + i];
                for (j = 0, var15 = 0.0; j <= lastAngleDigitIndex; j++) var15 += angleDigits[j] * twoOverPiValues[lastAngleDigitIndex + i - j];
                quotientTerms[i] = var15;
            }
            lastTermIndex += k;
            goto recompute;
        }
    }

    if (currentTerm == 0.0) {
        lastTermIndex -= 1; leadingTermExponent -= 24;
        while (quotientDigits[lastTermIndex] == 0) { lastTermIndex--; leadingTermExponent -= 24; }
    } else {
        currentTerm = ScaleByPowerOfTwo_0200aae4(currentTerm, -leadingTermExponent);
        if (currentTerm >= two24) {
            var15 = (double)((int)(twon24 * currentTerm));
            quotientDigits[lastTermIndex] = (int)(currentTerm - two24 * var15);
            lastTermIndex += 1; leadingTermExponent += 24;
            quotientDigits[lastTermIndex] = (int)var15;
        } else quotientDigits[lastTermIndex] = (int)currentTerm;
    }

    var15 = ScaleByPowerOfTwo_0200aae4(one, leadingTermExponent);
    for (i = lastTermIndex; i >= 0; i--) {
        quotientTerms[i] = var15 * (double)quotientDigits[i]; var15 *= twon24;
    }

    for (i = lastTermIndex; i >= 0; i--) {
        for (var15 = 0.0, k = 0; k <= lastHalfPiPartIndex && k <= lastTermIndex - i; k++) var15 += gHalfPiParts_020e6c84[k] * quotientTerms[i + k];
        reducedAngleTerms[lastTermIndex - i] = var15;
    }

    switch (precisionLevel) {
    case 0:
        var15 = 0.0;
        for (i = lastTermIndex; i >= 0; i--) var15 += reducedAngleTerms[i];
        reducedAngle[0] = (roundUpKind == 0) ? var15 : -var15;
        break;
    case 1:
    case 2:
        var15 = 0.0;
        for (i = lastTermIndex; i >= 0; i--) var15 += reducedAngleTerms[i];
        reducedAngle[0] = (roundUpKind == 0) ? var15 : -var15;
        var15 = reducedAngleTerms[0] - var15;
        for (i = 1; i <= lastTermIndex; i++) var15 += reducedAngleTerms[i];
        reducedAngle[1] = (roundUpKind == 0) ? var15 : -var15;
        break;
    case 3:
        for (i = lastTermIndex; i > 0; i--) {
            var15      = reducedAngleTerms[i - 1] + reducedAngleTerms[i];
            reducedAngleTerms[i]  += reducedAngleTerms[i - 1] - var15;
            reducedAngleTerms[i - 1] = var15;
        }
        for (i = lastTermIndex; i > 1; i--) {
            var15      = reducedAngleTerms[i - 1] + reducedAngleTerms[i];
            reducedAngleTerms[i]  += reducedAngleTerms[i - 1] - var15;
            reducedAngleTerms[i - 1] = var15;
        }
        for (var15 = 0.0, i = lastTermIndex; i >= 2; i--) var15 += reducedAngleTerms[i];
        if (roundUpKind == 0) {
            reducedAngle[0] = reducedAngleTerms[0]; reducedAngle[1] = reducedAngleTerms[1]; reducedAngle[2] = var15;
        } else {
            reducedAngle[0] = -reducedAngleTerms[0]; reducedAngle[1] = -reducedAngleTerms[1]; reducedAngle[2] = -var15;
        }
    }
    return quadrant & 7;
}
