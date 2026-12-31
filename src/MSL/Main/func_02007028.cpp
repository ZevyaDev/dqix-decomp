#include <globaldefs.h>

extern "C" double GetAbsoluteValue_02008f3c(double value);
extern "C" int ReduceAngleDigitsToQuadrant_02007a10(double*, double*, int, int, int, const int*);

extern const int gHalfPiMultipleHighWords_020e6aec[];
extern const int gTwoOverPiDigits_020e6b6c[];

static const double zero = 0.00000000000000000000e+00;
static const double half = 5.00000000000000000000e-01;
static const double two24 = 1.67772160000000000000e+07;
static const double invpio2 = 6.36619772367581382433e-01;
static const double pio2_1 = 1.57079632673412561417e+00;
static const double pio2_1t = 6.07710050650619224932e-11;
static const double pio2_2 = 6.07710050630396597660e-11;
static const double pio2_2t = 2.02226624879595063154e-21;
static const double pio2_3 = 2.02226624871116645580e-21;
static const double pio2_3t = 8.47842766036889956997e-32;

// USA: ReduceAngleToQuadrant_02007028
extern "C" ARM int ReduceAngleToQuadrant_02007028(double angle, double* reducedAngle) {
    double remainingAngle, subtrahend, minuend, difference, quadrantAsDouble;
    double angleDigits[3];
    int firstDigitExponent, i, exponentBits, digitCount, quadrant, magnitudeHighWord, highWord;

    highWord = ((int*)&angle)[1];
    magnitudeHighWord = highWord & 0x7fffffff;
    if (magnitudeHighWord <= 0x3fe921fb) {
        reducedAngle[0] = angle;
        reducedAngle[1] = 0;
        return 0;
    }
    if (magnitudeHighWord < 0x4002d97c) {
        if (highWord > 0) {
            remainingAngle = angle - pio2_1;
            if (magnitudeHighWord != 0x3ff921fb) {
                reducedAngle[0] = remainingAngle - pio2_1t;
                reducedAngle[1] = (remainingAngle - reducedAngle[0]) - pio2_1t;
            } else {
                remainingAngle -= pio2_2;
                reducedAngle[0] = remainingAngle - pio2_2t;
                reducedAngle[1] = (remainingAngle - reducedAngle[0]) - pio2_2t;
            }
            return 1;
        } else {
            remainingAngle = angle + pio2_1;
            if (magnitudeHighWord != 0x3ff921fb) {
                reducedAngle[0] = remainingAngle + pio2_1t;
                reducedAngle[1] = (remainingAngle - reducedAngle[0]) + pio2_1t;
            } else {
                remainingAngle += pio2_2;
                reducedAngle[0] = remainingAngle + pio2_2t;
                reducedAngle[1] = (remainingAngle - reducedAngle[0]) + pio2_2t;
            }
            return -1;
        }
    }
    if (magnitudeHighWord <= 0x413921fb) {
        minuend = GetAbsoluteValue_02008f3c(angle);
        quadrant = (int)(minuend * invpio2 + half);
        quadrantAsDouble = (double)quadrant;
        difference = minuend - quadrantAsDouble * pio2_1;
        subtrahend = quadrantAsDouble * pio2_1t;
        if (quadrant < 32 && magnitudeHighWord != gHalfPiMultipleHighWords_020e6aec[quadrant - 1]) {
            reducedAngle[0] = difference - subtrahend;
        } else {
            exponentBits = magnitudeHighWord >> 20;
            reducedAngle[0] = difference - subtrahend;
            i = exponentBits - ((((int*)reducedAngle)[1] >> 20) & 0x7ff);
            if (i > 16) {
                minuend = difference;
                subtrahend = quadrantAsDouble * pio2_2;
                difference = minuend - subtrahend;
                subtrahend = quadrantAsDouble * pio2_2t - ((minuend - difference) - subtrahend);
                reducedAngle[0] = difference - subtrahend;
                i = exponentBits - ((((int*)reducedAngle)[1] >> 20) & 0x7ff);
                if (i > 49) {
                    minuend = difference;
                    subtrahend = quadrantAsDouble * pio2_3;
                    difference = minuend - subtrahend;
                    subtrahend = quadrantAsDouble * pio2_3t - ((minuend - difference) - subtrahend);
                    reducedAngle[0] = difference - subtrahend;
                }
            }
        }
        reducedAngle[1] = (difference - reducedAngle[0]) - subtrahend;
        if (highWord < 0) {
            reducedAngle[0] = -reducedAngle[0];
            reducedAngle[1] = -reducedAngle[1];
            return -quadrant;
        } else {
            return quadrant;
        }
    }
    if (magnitudeHighWord >= 0x7ff00000) {
        reducedAngle[0] = reducedAngle[1] = angle - angle;
        return 0;
    }
    ((int*)&remainingAngle)[0] = ((int*)&angle)[0];
    firstDigitExponent = (magnitudeHighWord >> 20) - 1046;
    ((int*)&remainingAngle)[1] = magnitudeHighWord - (firstDigitExponent << 20);
    for (i = 0; i < 2; i++) {
        angleDigits[i] = (double)((int)(remainingAngle));
        remainingAngle = (remainingAngle - angleDigits[i]) * two24;
    }
    angleDigits[2] = remainingAngle;
    digitCount = 3;
    while (angleDigits[digitCount - 1] == zero) {
        digitCount--;
    }
    quadrant = ReduceAngleDigitsToQuadrant_02007a10(angleDigits, reducedAngle, firstDigitExponent, digitCount, 2, gTwoOverPiDigits_020e6b6c);
    if (highWord < 0) {
        reducedAngle[0] = -reducedAngle[0];
        reducedAngle[1] = -reducedAngle[1];
        return -quadrant;
    }
    return quadrant;
}
