#include <globaldefs.h>

extern "C" double _dmul(double a, double b);

// USA: SplitDoubleIntoFractionAndExponent_0200911c
extern "C" ARM double SplitDoubleIntoFractionAndExponent_0200911c(double value, int* binaryExponent, int arg2) {
    int highWord = ((int*)&value)[1];
    int lowWord = ((int*)&value)[0];
    int unsignedHighWord = highWord & 0x7fffffff;
    *binaryExponent = 0;

    if (unsignedHighWord >= 0x7ff00000 || (unsignedHighWord | lowWord) == 0) {
        return value;
    }

    if (unsignedHighWord < 0x100000) {
        value = _dmul(value, 18014398509481984.0);
        *binaryExponent = -0x36;
        highWord = ((int*)&value)[1];
        unsignedHighWord = highWord & 0x7fffffff;
    }

    *binaryExponent += -0x3fe + (unsignedHighWord >> 20);
    ((int*)&value)[1] = (highWord & 0x800fffff) | 0x3fe00000;
    return value;
}
