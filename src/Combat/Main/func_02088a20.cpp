#include <globaldefs.h>

// USA: CanGainRotstopper_02088a20
extern "C" ARM int CanGainRotstopper_02088a20(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
