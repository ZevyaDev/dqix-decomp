#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov017_021d3950_3 {
    unsigned char unknown_0_;
    signed char unknown_1_;
    unsigned char itemMask_2_;
    unsigned char spotIndex_3_;
};

struct Struct_ov017_021d3950 {
    unsigned int respawnCountdown_0_0_ : 9;
    unsigned int unknown_1_1_ : 8;
    unsigned int itemMask_2_1_ : 8;
    unsigned int respawnPeriod_3_1_ : 4;
    unsigned int unknown_3_5_ : 2;
    unsigned int unknown_3_7_ : 1;
};

struct Struct_ov017_021d3950_2 {
    unsigned int unknown_0_0_ : 16;
    unsigned int spotIndex_2_0_ : 7;
    unsigned int unknown_2_7_ : 9;
    unsigned int unknown_4_0_ : 21;
    unsigned int itemMask_6_5_ : 8;
    unsigned int unknown_7_5_ : 3;
    char unknown_8_[0x6c - 8];
    struct Struct_ov017_021d3950_2* pNext_6c_;
};

struct Struct_0208e7a4 {
    char unknown_0_[4];
    struct Struct_ov017_021d3950_2* pFirstMapSpot_4_;
};

struct Struct_0208f3b4;

extern "C" Struct_0208e7a4* GetFieldItemSpots_0208e0a8(void);
extern "C" Struct_ov017_021d3950* GetFieldItemSpotByIndex_020120b8(char* gameState, int spotIndex);
extern "C" Struct_ov017_021d3950_2* FindMapSpotBySpotIndex_0208e7a4(Struct_0208e7a4* fieldItemSpots, unsigned int spotIndex);
extern "C" Struct_0208f3b4* GetFieldItemSpotMarkers_0208e9e8(void);
extern "C" void RemoveFieldItemSpotMarker_0208f3b4(Struct_0208f3b4* itemSpotMarkers, int markerId);

// USA: TakeFieldItemSpotItems_ov017_021d3950
extern "C" ARM int TakeFieldItemSpotItems_ov017_021d3950(Struct_ov017_021d3950_3* packetBody) {
    GameState* gameState = GameState::GetInstance();
    Struct_0208e7a4* fieldItemSpots = GetFieldItemSpots_0208e0a8();
    Struct_ov017_021d3950* itemSpot = GetFieldItemSpotByIndex_020120b8((char*)gameState, packetBody->spotIndex_3_);
    if (itemSpot != NULL && (packetBody->itemMask_2_ & itemSpot->itemMask_2_1_) != 0) {
        itemSpot->itemMask_2_1_ = ~packetBody->itemMask_2_ & itemSpot->itemMask_2_1_;
        itemSpot->respawnCountdown_0_0_ = itemSpot->respawnPeriod_3_1_ * 30;
        Struct_ov017_021d3950_2* takenMapSpot = FindMapSpotBySpotIndex_0208e7a4(fieldItemSpots, packetBody->spotIndex_3_);
        if (takenMapSpot == NULL) {
            return 1;
        }
        takenMapSpot->itemMask_6_5_ = ~packetBody->itemMask_2_ & takenMapSpot->itemMask_6_5_;
        Struct_ov017_021d3950_2* mapSpot;
        int mapSpotOrdinal = 0;
        for (mapSpot = fieldItemSpots->pFirstMapSpot_4_; mapSpot != NULL; mapSpot = mapSpot->pNext_6c_, mapSpotOrdinal++) {
            if (mapSpot->spotIndex_2_0_ == packetBody->spotIndex_3_) {
                break;
            }
        }
        if (mapSpot == NULL) {
            return 1;
        }
        int i;
        for (i = 0; i < 8; i++) {
            if (packetBody->itemMask_2_ & (1 << i)) {
                break;
            }
        }
        if (mapSpot != NULL && i < 8) {
            RemoveFieldItemSpotMarker_0208f3b4(GetFieldItemSpotMarkers_0208e9e8(), i + mapSpotOrdinal * 8);
        }
        return 1;
    }
    return 0;
}
