#include <globaldefs.h>
#if defined(jpn)
enum { Enum_0208ec04_23772 = 0x5a7c };
#else
enum { Enum_0208ec04_23772 = 0x5cdc };
#endif

#include "GameState/GameState.h"

struct Struct_0208ec04 {
    unsigned int respawnCountdown_0_0_ : 9;
    unsigned int unknown_1_1_ : 8;
    unsigned int itemMask_2_1_ : 8;
    unsigned int respawnPeriod_3_1_ : 4;
    unsigned int unknown_3_5_ : 2;
    unsigned int isSetUp_3_7_ : 1;
};

// USA: ClearFieldItemSpotItems_0208ec04
extern "C" ARM void ClearFieldItemSpotItems_0208ec04(void) {
    char* gameState = (char*)GameState::GetInstance();
    struct Struct_0208ec04* itemSpot = (struct Struct_0208ec04*)(gameState + Enum_0208ec04_23772);
    int i;
    for (i = 0; i < 0x64; i++, itemSpot++) {
        if (itemSpot->isSetUp_3_7_ && itemSpot->itemMask_2_1_ != 0) {
            itemSpot->itemMask_2_1_ = 0;
            itemSpot->respawnCountdown_0_0_ = itemSpot->respawnPeriod_3_1_ * 3;
        }
    }
}
