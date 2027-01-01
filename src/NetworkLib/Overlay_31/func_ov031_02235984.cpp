#include <globaldefs.h>
#include "std_library_functions.h"

extern void* gAccessPointSearch_ov031_02290cf8;
extern unsigned char gZeroMACAddress_ov031_022491fc[6];

// USA: GetFoundAccessPoints_ov031_02235984
extern "C" ARM int GetFoundAccessPoints_ov031_02235984(void** outAccessPoints) {
    int accessPointCount = 0;
    int i = 0;
    char* accessPoint = (char*)gAccessPointSearch_ov031_02290cf8 + 0x1300;
    *outAccessPoints = accessPoint;
    do {
        int addressDifference = memcmp(accessPoint + 0x20, gZeroMACAddress_ov031_022491fc, 6);
        i++;
        if (addressDifference != 0) accessPointCount++;
        accessPoint += 0x2a;
    } while (i < 20);
    return accessPointCount;
}
