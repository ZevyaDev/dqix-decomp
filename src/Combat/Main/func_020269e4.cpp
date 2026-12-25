#if defined(jpn)
#define RECORD_ARRAY_OFFSET 0x6d8
#else
#define RECORD_ARRAY_OFFSET 0x784
#endif
#if defined(jpn)
#define RECORD_COUNT_OFFSET 0x6d4
#else
#define RECORD_COUNT_OFFSET 0x780
#endif
#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: AddTreasureMarker_020269e4
extern "C" ARM void AddTreasureMarker_020269e4(char* subScreenDisplay, const void* marker) {
    unsigned char treasureMarkerCount = *(unsigned char*)(subScreenDisplay + RECORD_COUNT_OFFSET);
    if (treasureMarkerCount >= 0x14) return;
    if (marker == NULL) return;
    VectorizedInvertedMemcpy(marker, subScreenDisplay + RECORD_ARRAY_OFFSET + treasureMarkerCount * 0x1c, 0x1c);
    *(unsigned char*)(subScreenDisplay + RECORD_COUNT_OFFSET) += 1;
}
