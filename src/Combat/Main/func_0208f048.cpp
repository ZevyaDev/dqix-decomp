#include <globaldefs.h>
#include "Combat/LootPointEvent.h"
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif

#include "GameState/GameState.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int _s32_div_f(int a, int b);

struct Struct_0208f048 {
    char unknown_0_[0x188];
    Struct_0208ec78 mainItemSpot_188_;
    Struct_0208ec78 overflowItemSpot_18c_;
};

// USA: RespawnGuardianFountainItems_0208f048
extern "C" ARM void RespawnGuardianFountainItems_0208f048(unsigned char* itemSpotMarkers) {
    void* zone;
    char* questersRestTail;
    int itemCount;
    int overflowItemCount;
    int positionIndex;
    GameState* gameState;
    struct Struct_0208f048* itemSpots;

    if (*itemSpotMarkers != 0x62) {
        return;
    }

    zone = GetZone3D_02012fe4();
    questersRestTail = (char*)((int)zone + (IS_JPN ? 0x1860 : 0x1840));
    itemCount = _s32_div_f(*(int*)(questersRestTail + 0xb34), 100) + 4;
    if (itemCount > 14) {
        itemCount = 14;
    }
    overflowItemCount = itemCount - 7;

    gameState = GameState::GetInstance();
    itemSpots = (struct Struct_0208f048*)((char*)gameState + (IS_JPN ? 0x5a7c : 0x5cdc));

    positionIndex = 0;
    while (overflowItemCount > 0) {
        unsigned int overflowSpotWord = itemSpots->overflowItemSpot_18c_.word_0_;
        unsigned int overflowItemMask = (overflowSpotWord << 7) >> 24;
        itemSpots->overflowItemSpot_18c_.word_0_ = (overflowSpotWord & 0xfe01ffff) | (((overflowItemMask | (1u << positionIndex)) << 24) >> 7);
        positionIndex++;
        overflowItemCount--;
    }
    SendFieldItemSpotAction_ov017_021d38f8(0, 0, (itemSpots->overflowItemSpot_18c_.word_0_ << 7) >> 24, 0x63, &itemSpots->overflowItemSpot_18c_);

    if (positionIndex > 0) {
        positionIndex = 0;
        itemCount = 7;
    }
    while (itemCount > 0) {
        unsigned int mainSpotWord = itemSpots->mainItemSpot_188_.word_0_;
        unsigned int mainItemMask = (mainSpotWord << 7) >> 24;
        itemSpots->mainItemSpot_188_.word_0_ = (mainSpotWord & 0xfe01ffff) | (((mainItemMask | (1u << positionIndex)) << 24) >> 7);
        itemCount--;
        positionIndex++;
    }
    SendFieldItemSpotAction_ov017_021d38f8(0, 0, (itemSpots->mainItemSpot_188_.word_0_ << 7) >> 24, 0x62, &itemSpots->mainItemSpot_188_);
}
