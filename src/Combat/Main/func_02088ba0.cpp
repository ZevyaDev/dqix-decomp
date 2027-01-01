#include <globaldefs.h>

// USA: CanGainRestorativeRainstorm_02088ba0
extern "C" ARM int CanGainRestorativeRainstorm_02088ba0(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
