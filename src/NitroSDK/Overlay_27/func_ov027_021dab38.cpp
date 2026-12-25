#include <globaldefs.h>

// USA: CalculateHalfwordChecksum_ov027_021dab38
extern "C" ARM unsigned short CalculateHalfwordChecksum_ov027_021dab38(unsigned short* halfwords, int length) {
    unsigned int checksum = 0;
    int remainingCount = length >> 1;
    if (remainingCount > 0) {
        do {
            checksum += *halfwords++;
        } while (--remainingCount > 0);
    }
    checksum = (checksum >> 16) + (unsigned short)checksum;
    checksum = checksum + (checksum >> 16);
    return (unsigned short)(checksum ^ 0xffff);
}
