#include <globaldefs.h>

// USA: CanGainFireBarrier_02088bf0
extern "C" ARM int CanGainFireBarrier_02088bf0(unsigned char* stats) {
    int statusFlags = *(int*)(stats + 0x14);
    if (statusFlags & 1) {
        return 0;
    }
    return (statusFlags & 0x20000) == 0;
}
