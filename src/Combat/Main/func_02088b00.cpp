#include <globaldefs.h>

// USA: CanGainAlmaMater_02088b00
extern "C" ARM int CanGainAlmaMater_02088b00(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
