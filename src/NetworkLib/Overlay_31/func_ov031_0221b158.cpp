#include <globaldefs.h>

// USA: CountSubnetMaskBits_ov031_0221b158
extern "C" ARM unsigned char CountSubnetMaskBits_ov031_0221b158(unsigned char* subnetMask) {
    int subnetMaskBitCount;
    int byteIndex = 0;
    subnetMaskBitCount = 0;
    do {
        int bitIndex = 0;
        unsigned char maskByte = subnetMask[byteIndex];
        do {
            if ((maskByte >> bitIndex) & 1) subnetMaskBitCount++;
            bitIndex++;
        } while (bitIndex < 8);
        byteIndex++;
    } while (byteIndex < 4);
    return (unsigned char)subnetMaskBitCount;
}
