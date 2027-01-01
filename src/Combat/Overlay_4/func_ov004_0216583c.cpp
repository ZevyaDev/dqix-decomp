#include <globaldefs.h>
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

extern char* gTreasureMapScreen_ov004_02171010;
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

#if defined(jpn)
// USA: SkipTreasureMapRefresh_ov004_0216583c
extern "C" ARM int func_ov004_021660cc(void* menu) {
#else
// USA: SkipTreasureMapRefresh_ov004_0216583c
extern "C" ARM int SkipTreasureMapRefresh_ov004_0216583c(void* menu) {
#endif
    Struct_ov004_0216342c* screen = (Struct_ov004_0216342c*)gTreasureMapScreen_ov004_02171010;
    screen->isRefreshSkipped_18fd_ = 1;
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x65);
    return 0;
}
