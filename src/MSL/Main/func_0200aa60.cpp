#include <globaldefs.h>

// USA: GetDoubleSignBit_0200aa60
extern "C" ARM int GetDoubleSignBit_0200aa60(int value, ...) {
    int highWord = *((int*)&value + 1);
    return highWord & 0x80000000;
}
