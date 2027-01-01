#include <globaldefs.h>

// USA: CanGainVanish_02088980
extern "C" ARM int CanGainVanish_02088980(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
