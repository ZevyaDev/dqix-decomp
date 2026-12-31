#include <globaldefs.h>

// USA: CanBeDazzled_02088840
extern "C" ARM int CanBeDazzled_02088840(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
