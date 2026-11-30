#include <globaldefs.h>

extern short data_020e6dc2;
extern signed char data_020e6dc0;

// USA: FindZoneFieldIndex_02012f24
extern "C" ARM int FindZoneFieldIndex_02012f24(int zoneId) {
    short* pZoneId = &data_020e6dc2;
    signed char* pFieldIndex = &data_020e6dc0;
    unsigned int i;
    for (i = 0; i < 1; i++, pZoneId++, pFieldIndex++) {
        if (*pZoneId == zoneId) return *pFieldIndex;
    }
    return -1;
}
