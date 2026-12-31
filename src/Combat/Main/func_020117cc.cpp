#include <globaldefs.h>
#include "Grotto/Main/GrottoStruct.h"

// USA: UpdateFollowedTreasureMap_020117cc
extern "C" ARM void UpdateFollowedTreasureMap_020117cc(char* gameState, DetailedTreasureMapData* treasureMap) {
#if defined(jpn)
    ((GrottoStruct*)(gameState + 0x6184))->LoadActiveMetadataFromDetailed((DetailedTreasureMapData*)treasureMap);
#else
    ((GrottoStruct*)(gameState + 0x63e4))->LoadActiveMetadataFromDetailed((DetailedTreasureMapData*)treasureMap);
#endif
#if defined(jpn)
    ((TreasureMapMetadata*)(gameState + 0x61d0))->SetInitialByteUnknownBit();
#else
    ((TreasureMapMetadata*)(gameState + 0x6450))->SetInitialByteUnknownBit();
#endif
}
