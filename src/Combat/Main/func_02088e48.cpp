#include <globaldefs.h>

// USA: SetRage_02088e48
extern "C" ARM void SetRage_02088e48(unsigned char* stats, unsigned char rageTurns) {
    stats[0x7e] = rageTurns;
    stats[0xa1] = 0;
    *(int*)(stats + 0x18) |= 0x1000;
}
