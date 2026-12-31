#include <globaldefs.h>

// USA: GetWallLandingZoneId_0204bea0
extern "C" ARM int GetWallLandingZoneId_0204bea0(unsigned short* wallAttributes) {
    unsigned short packedId = wallAttributes[0];
    unsigned short hundreds = packedId & 0x1f;
    unsigned short tens = (packedId & 0x3e0) >> 5;
    unsigned short ones = (packedId & 0x7c00) >> 10;
    return hundreds * 100 + 20000 + tens * 10 + ones;
}
