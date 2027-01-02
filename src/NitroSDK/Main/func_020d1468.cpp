#include <globaldefs.h>

#define EXMEMCNT (*(volatile unsigned short*)0x4000204)

// USA: SaveAndSetGBABusBits_020d1468
extern "C" ARM void SaveAndSetGBABusBits_020d1468(int* savedBits) {
    savedBits[0] = (EXMEMCNT & 0xc) >> 2;
    savedBits[1] = (EXMEMCNT & 0x10) >> 4;
    EXMEMCNT = (EXMEMCNT & ~0xc) | 0xc;
    EXMEMCNT = EXMEMCNT & ~0x10;
}
