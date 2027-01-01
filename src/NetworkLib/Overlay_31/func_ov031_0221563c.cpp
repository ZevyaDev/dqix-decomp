#include <globaldefs.h>

// USA: GetSubnetMaskFromBitCount_ov031_0221563c
extern "C" ARM unsigned int GetSubnetMaskFromBitCount_ov031_0221563c(int subnetMaskBitCount) {
    unsigned int maskBits = 0xffffffff;
    int shiftCount = 0;
    int clearBitCount = 0x20 - subnetMaskBitCount;
    if (clearBitCount > 0) {
        do {
            shiftCount++;
            maskBits = maskBits << 1;
        } while (shiftCount < clearBitCount);
    }
    return ((maskBits >> 24) & 0xff) | ((maskBits >> 8) & 0xff00) | ((maskBits << 8) & 0xff0000) | ((maskBits << 24) & 0xff000000);
}
