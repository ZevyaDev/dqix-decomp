#include <globaldefs.h>

// USA: CanBecomeEnraged_02088e04
extern "C" ARM int CanBecomeEnraged_02088e04(unsigned char* stats) {
    int statusFlags = *(int*)(stats + 0x14);
    if (statusFlags & 1) {
        return 0;
    }
    if (statusFlags & 0x10) {
        return 0;
    }
    if (statusFlags & 0x80000) {
        return 0;
    }
    if (statusFlags & 0x8) {
        return 0;
    }
    return (statusFlags & 0x20) == 0;
}
