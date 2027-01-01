#include <globaldefs.h>

// USA: CopyAttributeSusceptibilities_ov000_02161dfc
extern "C" ARM void CopyAttributeSusceptibilities_ov000_02161dfc(unsigned char* currentStats, unsigned char* attributeSusceptibilities) {
    int remainingCount = 0x16;
    unsigned char* destination = currentStats + 0x3e;
    unsigned char* source = attributeSusceptibilities;
    do {
        *destination = *source;
        source++;
        remainingCount--;
        destination++;
    } while (remainingCount != 0);
    currentStats[0x54] = attributeSusceptibilities[0x16];
    currentStats[0x55] = attributeSusceptibilities[0x17];
}
