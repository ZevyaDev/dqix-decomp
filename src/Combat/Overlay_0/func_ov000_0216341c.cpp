#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x7014
#define REGION_OFFSET_1 0x701a
#define REGION_OFFSET_2 0x701b
#define REGION_OFFSET_3 0x701c
#else
#define REGION_OFFSET_0 0x6e24
#define REGION_OFFSET_1 0x6e2a
#define REGION_OFFSET_2 0x6e2b
#define REGION_OFFSET_3 0x6e2c
#endif


// USA: SetDroppedTreasureMap_ov000_0216341c
extern "C" ARM void SetDroppedTreasureMap_ov000_0216341c(void* battleScene, unsigned char treasureMapType, unsigned char treasureMapLegacyBossID, short isTreasureMapLegacy) {
    *(int*)((char*)battleScene + REGION_OFFSET_0) = 1;
    *((unsigned char*)battleScene + REGION_OFFSET_1) = treasureMapType;
    *((unsigned char*)battleScene + REGION_OFFSET_2) = treasureMapLegacyBossID;
    *(short*)((char*)battleScene + REGION_OFFSET_3) = isTreasureMapLegacy;
}
