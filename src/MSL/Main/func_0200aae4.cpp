#include <globaldefs.h>

extern "C" double SplitDoubleIntoFractionAndExponent_0200911c(double value, int* binaryExponent);
extern "C" double MultiplyByPowerOfTwo_020091d8(double value, int powerOfTwo);

// USA: ScaleByPowerOfTwo_0200aae4
extern "C" ARM double ScaleByPowerOfTwo_0200aae4(double value, int powerOfTwo) {
    int binaryExponent;
    double fraction = SplitDoubleIntoFractionAndExponent_0200911c(value, &binaryExponent);
    binaryExponent = binaryExponent + powerOfTwo;
    return MultiplyByPowerOfTwo_020091d8(fraction, binaryExponent);
}
