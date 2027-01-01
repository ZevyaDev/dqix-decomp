#include <globaldefs.h>

// USA: CanGainFocusPocus_02088b50
extern "C" ARM int CanGainFocusPocus_02088b50(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
