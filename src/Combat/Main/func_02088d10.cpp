#include <globaldefs.h>

// USA: CanGainEerieLight_02088d10
extern "C" ARM int CanGainEerieLight_02088d10(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
