#include <globaldefs.h>

// USA: ClearRightAsRain_02088bd4
extern "C" ARM void ClearRightAsRain_02088bd4(unsigned char* stats) {
    ((int*)stats)[5] &= ~0x80000000;
    stats[0x69] = 0;
    stats[0x8c] = 0;
}
