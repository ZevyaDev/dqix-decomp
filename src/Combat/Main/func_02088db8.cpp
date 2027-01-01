#include <globaldefs.h>

// USA: SetPincushion_02088db8
extern "C" ARM void SetPincushion_02088db8(unsigned char* stats) {
    *(int*)(stats + 0x18) |= 0x20;
}
