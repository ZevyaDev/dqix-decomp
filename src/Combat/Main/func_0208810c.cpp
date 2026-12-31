#include <globaldefs.h>

// USA: CanReachSuperHighTension_0208810c
extern "C" ARM int CanReachSuperHighTension_0208810c(unsigned char* stats) {
    int statusFlags = *(int*)(stats + 0x14);
    if (statusFlags & 1) {
        return 0;
    }
    if (statusFlags & 0x1000000) {
        return 0;
    }
    if (statusFlags & 0x10) {
        return 0;
    }
    if (statusFlags & 0x80000) {
        return 0;
    }
    return (statusFlags & 0x8) == 0;
}
