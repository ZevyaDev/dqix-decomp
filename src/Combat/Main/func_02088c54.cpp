#include <globaldefs.h>

// USA: CanGainIceBarrier_02088c54
extern "C" ARM int CanGainIceBarrier_02088c54(unsigned char* stats) {
    int statusFlags = *(int*)(stats + 0x14);
    if (statusFlags & 1) {
        return 0;
    }
    return (statusFlags & 0x20000) == 0;
}
