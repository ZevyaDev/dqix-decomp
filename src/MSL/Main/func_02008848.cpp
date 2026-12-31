#include <globaldefs.h>

extern "C" double GetAbsoluteValue_02008f3c(double value);

static const double gArctanBreakpointAngleLowParts_020e6cc4[] = {
    2.26987774529616870924e-17,
    3.06161699786838301793e-17,
    1.39033110312309984516e-17,
    6.12323399573676603587e-17,
};

static const double gArctanBreakpointAngleHighParts_020e6ce4[] = {
    4.63647609000806093515e-01,
    7.85398163397448278999e-01,
    9.82793723247329054082e-01,
    1.57079632679489655800e+00,
};

extern const double gArctanPolynomialCoefficients_020e6d04[];

// USA: ComputeArctan_02008848
extern "C" ARM double ComputeArctan_02008848(double value) {
    double fourthPower, evenTermSum, oddTermSum, var3;
    int absoluteHighWord, highWord, breakpointIndex;

    highWord = ((int*)&value)[1];
    absoluteHighWord = highWord & 0x7fffffff;
    if (absoluteHighWord >= 0x44100000) {
        if (absoluteHighWord > 0x7ff00000 || (absoluteHighWord == 0x7ff00000 && (((int*)&value)[0] != 0)))
            return value + value;
        if (highWord > 0)
            return gArctanBreakpointAngleHighParts_020e6ce4[3] + gArctanBreakpointAngleLowParts_020e6cc4[3];
        else
            return -gArctanBreakpointAngleHighParts_020e6ce4[3] - gArctanBreakpointAngleLowParts_020e6cc4[3];
    }
    if (absoluteHighWord < 0x3fdc0000) {
        if (absoluteHighWord < 0x3e200000) {
            if (1.0e300 + value > 1.0)
                return value;
        }
        breakpointIndex = -1;
    } else {
        value = GetAbsoluteValue_02008f3c(value);
        if (absoluteHighWord < 0x3ff30000) {
            if (absoluteHighWord < 0x3fe60000) {
                breakpointIndex = 0;
                value = (2.0 * value - 1.0) / (2.0 + value);
            } else {
                breakpointIndex = 1;
                value = (value - 1.0) / (value + 1.0);
            }
        } else {
            if (absoluteHighWord < 0x40038000) {
                breakpointIndex = 2;
                value = (value - 1.5) / (1.0 + 1.5 * value);
            } else {
                breakpointIndex = 3;
                value = -1.0 / value;
            }
        }
    }
    var3 = value * value;
    fourthPower = var3 * var3;
    evenTermSum = var3 * (gArctanPolynomialCoefficients_020e6d04[0] + fourthPower * (gArctanPolynomialCoefficients_020e6d04[2] + fourthPower * (gArctanPolynomialCoefficients_020e6d04[4] + fourthPower * (gArctanPolynomialCoefficients_020e6d04[6] + fourthPower * (gArctanPolynomialCoefficients_020e6d04[8] + fourthPower * gArctanPolynomialCoefficients_020e6d04[10])))));
    oddTermSum = fourthPower * (gArctanPolynomialCoefficients_020e6d04[1] + fourthPower * (gArctanPolynomialCoefficients_020e6d04[3] + fourthPower * (gArctanPolynomialCoefficients_020e6d04[5] + fourthPower * (gArctanPolynomialCoefficients_020e6d04[7] + fourthPower * gArctanPolynomialCoefficients_020e6d04[9]))));
    if (breakpointIndex < 0)
        return value - value * (evenTermSum + oddTermSum);
    else {
        var3 = gArctanBreakpointAngleHighParts_020e6ce4[breakpointIndex] - ((value * (evenTermSum + oddTermSum) - gArctanBreakpointAngleLowParts_020e6cc4[breakpointIndex]) - value);
        return (highWord < 0) ? -var3 : var3;
    }
}
