#include <globaldefs.h>

// USA: CopySignToValue_02008da4
extern "C" ARM double CopySignToValue_02008da4(double value, double signSource) {
    unsigned int valueHighWord = ((unsigned int*)&value)[1];
    unsigned int signSourceHighWord = ((unsigned int*)&signSource)[1];
    ((unsigned int*)&value)[1] = (valueHighWord & 0x7fffffffu) | (signSourceHighWord & 0x80000000u);
    return value;
}
