#include <globaldefs.h>

// USA: GetWallLandingKind_0204be90
extern "C" ARM int GetWallLandingKind_0204be90(unsigned short* wallAttributes) {
    return (wallAttributes[1] & 0x7c00) >> 10;
}
