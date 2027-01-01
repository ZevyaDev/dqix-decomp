#include <globaldefs.h>

// USA: CanGainReverseCycle_02088930
extern "C" ARM int CanGainReverseCycle_02088930(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
