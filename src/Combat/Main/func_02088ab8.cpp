#include <globaldefs.h>

// USA: CanGainMistMe_02088ab8
extern "C" ARM int CanGainMistMe_02088ab8(unsigned char* stats) {
    if (((int*)stats)[5] & 1) {
        return 0;
    }
    return (((int*)stats)[6] & 0x40) == 0;
}
