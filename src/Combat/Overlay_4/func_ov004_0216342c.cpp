#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "Resource/GameResources.h"
#include "Grotto/Main/DetailedTreasureMapData.h"

struct Struct_ov004_0216342c {
    TreasureMapMetadata unknown_0_[99];
    DetailedTreasureMapData unknown_ad4_[8];
    unsigned char unknown_18f4_;
    unsigned char unknown_18f5_;
    short unknown_18f6_;
    short unknown_18f8_;
    unsigned char sortOrder_18fa_;
    unsigned char lastSortOrder_18fb_;
    unsigned char isInfoTextHidden_18fc_;
    unsigned char isRefreshSkipped_18fd_;
    unsigned char isOpening_18fe_;
    unsigned char unknown_18ff_[0x15];
};

#if defined(jpn)
// USA: InitTreasureMapScreen_ov004_0216342c
extern "C" ARM void InitTreasureMapScreen_ov004_0216342c(void* screen) {
#else
// USA: InitTreasureMapScreen_ov004_0216342c
extern "C" ARM void InitTreasureMapScreen_ov004_0216342c(void* screen) {
#endif
    GameResources* gameResources = GetGameResources();
    VectorizedMemset(screen, 0, sizeof(Struct_ov004_0216342c));
    Struct_ov004_0216342c* treasureMapScreen = (Struct_ov004_0216342c*)screen;
    treasureMapScreen->sortOrder_18fa_ = ((unsigned char*)gameResources->unknown_41c8)[0x118];
    treasureMapScreen->lastSortOrder_18fb_ = 0;
    treasureMapScreen->isInfoTextHidden_18fc_ = 0;
    treasureMapScreen->isRefreshSkipped_18fd_ = 0;
    treasureMapScreen->isOpening_18fe_ = 0;
}
