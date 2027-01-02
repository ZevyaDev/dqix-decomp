#include <globaldefs.h>

// USA: ClearTension_02088234
extern "C" ARM void ClearTension_02088234(void* stats) {
    unsigned char* statsBytes = (unsigned char*)stats;
    *(int*)(statsBytes + 0x14) &= ~0x800000;
    statsBytes[0x24] = 0;
}
