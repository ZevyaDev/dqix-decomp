#include <globaldefs.h>

// USA: CanBeSpellcastingBlocked_02088890
extern "C" ARM int CanBeSpellcastingBlocked_02088890(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
