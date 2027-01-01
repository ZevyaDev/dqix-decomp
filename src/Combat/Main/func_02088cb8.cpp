#include <globaldefs.h>

// USA: CanGainHolyImpregnable_02088cb8
extern "C" ARM int CanGainHolyImpregnable_02088cb8(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
