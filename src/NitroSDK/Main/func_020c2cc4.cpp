#include <globaldefs.h>

// USA: func_020c2cc4
extern "C" ARM int fix32_GetSqrtResult(void) {
    volatile unsigned short* squareRootControl = (volatile unsigned short*)0x40002b0;
    volatile unsigned int* squareRootResult = (volatile unsigned int*)0x40002b4;
    while (*squareRootControl & 0x8000) ;
    return (*squareRootResult + 0x200) >> 10;
}
