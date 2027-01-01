#include <globaldefs.h>

// USA: SetDazzle_02088854
extern "C" ARM void SetDazzle_02088854(unsigned char* stats) {
    stats[0x5f] = 4;
    stats[0x82] = 0;
    *(int*)(stats + 0x14) |= 0x40;
}
