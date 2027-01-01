#include <globaldefs.h>

// USA: CanGainSchizofanic_02088a70
extern "C" ARM int CanGainSchizofanic_02088a70(unsigned char* stats) {
    if (((int*)stats)[5] & 1) {
        return 0;
    }
    return (((int*)stats)[6] & 0x40) == 0;
}
