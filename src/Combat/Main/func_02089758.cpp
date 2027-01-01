#include <globaldefs.h>

// USA: ClearTurnFlags_02089758
extern "C" ARM void ClearTurnFlags_02089758(unsigned char* stats) {
    stats[0x3b] &= ~0x2;
    stats[0x3c] &= ~0x40;
    stats[0x3a] = 0;
}
