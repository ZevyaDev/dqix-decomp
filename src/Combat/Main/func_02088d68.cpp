#include <globaldefs.h>

// USA: CanGainTwocusPocus_02088d68
extern "C" ARM int CanGainTwocusPocus_02088d68(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
