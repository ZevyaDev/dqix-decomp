#include <globaldefs.h>

extern "C" int CanBecomeEnraged_02088e04(unsigned char* stats);

// USA: CanStartRage_02088dd8
extern "C" ARM int CanStartRage_02088dd8(unsigned char* stats) {
    if (CanBecomeEnraged_02088e04(stats) == 0) {
        return 0;
    }
    return (*(int*)(stats + 0x18) & 0x1000) == 0;
}
