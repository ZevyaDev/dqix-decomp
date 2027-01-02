#include <globaldefs.h>

// USA: func_020c2c5c
extern "C" ARM int fix32_GetDivisionResult(void) {
    volatile unsigned short* divisionControl = (volatile unsigned short*)0x4000280;
    long long quotient;
    while (*divisionControl & 0x8000) ;
    quotient = *(long long*)0x40002a0;
    return (int)((quotient + 0x80000) >> 20);
}
