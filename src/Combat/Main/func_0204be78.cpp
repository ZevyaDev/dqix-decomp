#include <globaldefs.h>

// USA: CanDisembarkAtWall_0204be78
extern "C" ARM int CanDisembarkAtWall_0204be78(unsigned short* wallAttributes) {
    return ((wallAttributes[1] & 0x3e0) >> 5) != 0;
}
