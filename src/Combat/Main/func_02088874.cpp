#include <globaldefs.h>

// USA: ClearDazzle_02088874
extern "C" ARM void ClearDazzle_02088874(unsigned char* stats) {
    *(int*)(stats + 0x14) &= ~0x40;
    stats[0x5f] = 0;
    stats[0x82] = 0;
}
