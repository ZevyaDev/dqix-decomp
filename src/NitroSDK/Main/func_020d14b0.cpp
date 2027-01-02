#include <globaldefs.h>

#define EXMEMCNT (*(volatile unsigned short*)0x4000204)

// USA: RestoreGBABusBits_020d14b0
extern "C" ARM void RestoreGBABusBits_020d14b0(int* savedBits) {
    EXMEMCNT = (savedBits[0] << 2) | (EXMEMCNT & ~0xc);
    EXMEMCNT = (savedBits[1] << 4) | (EXMEMCNT & ~0x10);
}
