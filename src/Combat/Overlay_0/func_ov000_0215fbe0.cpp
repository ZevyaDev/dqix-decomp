#include <globaldefs.h>
#include "Util/Random.h"

extern signed char gInitialTargetPickCounts_ov000_02182a85[12];

// USA: GetTargetPickCount_ov000_0215fbe0
extern "C" ARM signed char GetTargetPickCount_ov000_0215fbe0(struct Random* random, int pickMode) {
    signed char pickCounts[12];
    unsigned char* destination = (unsigned char*)pickCounts;
    unsigned char* source = (unsigned char*)gInitialTargetPickCounts_ov000_02182a85;
    int remaining = 12;
    do {
        *destination = *source;
        destination++;
        source++;
    } while (--remaining);
    pickCounts[3] = (signed char)NextRandomBetween(random, 3, 4);
    pickCounts[0xb] = (signed char)NextRandomBetween(random, 6, 8);
    {
        signed char* pickCountTable = pickCounts;
        if (pickMode < 0 || pickMode >= 0xc) {
            return 0;
        }
        return pickCountTable[pickMode];
    }
}
