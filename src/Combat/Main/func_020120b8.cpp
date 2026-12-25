#include <globaldefs.h>

// USA: GetFieldItemSpotByIndex_020120b8
extern "C" ARM int* GetFieldItemSpotByIndex_020120b8(char* gameState, int spotIndex) {
#if defined(jpn)
    int* itemSpots = (int*)(gameState + 0x5a7c);
#else
    int* itemSpots = (int*)(gameState + 0x5cdc);
#endif
    int* itemSpot = &itemSpots[spotIndex];
    if (((unsigned int)*itemSpot >> 31) == 0) {
        itemSpot = 0;
    }
    return itemSpot;
}
