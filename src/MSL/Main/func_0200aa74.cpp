#include <globaldefs.h>


// USA: ClassifyDouble_0200aa74
extern "C" ARM int ClassifyDouble_0200aa74(double value) {
    unsigned int highWord = ((unsigned int*)&value)[1];
    unsigned int exponentBits = highWord & 0x7ff00000;
    if (exponentBits == 0) goto zerocase;
    if (exponentBits != 0x7ff00000) goto normalcase;
    if ((highWord & 0xfffff) != 0 || ((unsigned int*)&value)[0] != 0) {
        return 1;
    }
    return 2;
zerocase:
    if ((highWord & 0xfffff) != 0 || ((unsigned int*)&value)[0] != 0) {
        return 5;
    }
    return 3;
normalcase:
    return 4;
}
