#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02011744_25572 = 0x6184, Enum_02011744_1104 = 0x1d0 };
#else
enum { Enum_02011744_25572 = 0x63e4, Enum_02011744_1104 = 0x450 };
#endif
#include "Grotto/Main/TreasureMapMetadata.h"
#include "NitroSDK/Memory.h"

extern "C" int GetTreasureMaps_020ac760(void* treasureMaps);
extern "C" int SetTreasureMaps_020ac734(void* treasureMaps);

// USA: StoreFollowedTreasureMap_02011744
extern "C" ARM void StoreFollowedTreasureMap_02011744(void* gameState) {
    if (((unsigned char*)gameState)[Enum_02011744_25572] == 0) {
        return;
    }

    unsigned char treasureMaps[0xad8];
    GetTreasureMaps_020ac760(treasureMaps);

    for (int i = 0; i < treasureMaps[0]; i++) {
        if (((TreasureMapMetadata*)(treasureMaps + 2 + i * 0x1c))->GetInitialByteUnknownBit()) {
            VectorizedInvertedMemcpy((char*)gameState + Enum_02011744_1104 + 0x6000, treasureMaps + 2 + i * 0x1c, 0x1c);
            SetTreasureMaps_020ac734(treasureMaps);
            return;
        }
    }
}
