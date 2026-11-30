#include <globaldefs.h>

// USA: SwapBytes16_ov031_0221e5f8
extern "C" THUMB unsigned short SwapBytes16_ov031_0221e5f8(unsigned short value) {
    return (unsigned short)((unsigned char)(value >> 8) | ((value << 8) & 0xff00));
}
