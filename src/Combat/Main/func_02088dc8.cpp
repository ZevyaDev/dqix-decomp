#include <globaldefs.h>

// USA: ClearPincushion_02088dc8
extern "C" ARM void ClearPincushion_02088dc8(unsigned char* stats) {
    *(int*)(stats + 0x18) &= ~0x20;
}
