#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/TreasureMapMetadata.h"

extern char* gTreasureMapScreen_ov004_02171010;
extern "C" unsigned char GetCanvassMapAndChoosingFlag_020119f8(char* gameState, void* canvassMap);

// USA: FindInitialTreasureMapPageAndRow_ov004_021635d0
extern "C" ARM int FindInitialTreasureMapPageAndRow_ov004_021635d0(int* outPage, int* outRow) {
#if defined(jpn)
 enum { Enum_ov004_021635d0_2292 = 0x9f4 };
#else
 enum { Enum_ov004_021635d0_2292 = 0x8f4 };
#endif
    if (outPage == NULL) return 0;
    if (outRow == NULL) return 0;
    int mapIndex = -1;
    unsigned char isChoosingCanvassMap = GetCanvassMapAndChoosingFlag_020119f8((char*)GameState::GetInstance(), NULL);
    int i;
    if (isChoosingCanvassMap != 0) {
        for (i = 0; i < *(unsigned char*)(gTreasureMapScreen_ov004_02171010 + 0x1000 + Enum_ov004_021635d0_2292); i++) {
            TreasureMapMetadata* treasureMap = (TreasureMapMetadata*)(gTreasureMapScreen_ov004_02171010 + i * 0x1c);
            if (treasureMap->GetDiscoveryState() == DiscoveryState_Cleared) {
                mapIndex = i;
                break;
            }
        }
    } else {
        for (i = 0; i < *(unsigned char*)(gTreasureMapScreen_ov004_02171010 + 0x1000 + Enum_ov004_021635d0_2292); i++) {
            TreasureMapMetadata* treasureMap = (TreasureMapMetadata*)(gTreasureMapScreen_ov004_02171010 + i * 0x1c);
            if (treasureMap->GetInitialByteUnknownBit()) {
                mapIndex = i;
                break;
            }
        }
    }
    if (mapIndex < 0) return 0;
    int page = mapIndex / 8;
    int row = mapIndex - page * 8;
    if (row < 0) row = 0;
    *outPage = page;
    *outRow = row;
    return 1;
}
