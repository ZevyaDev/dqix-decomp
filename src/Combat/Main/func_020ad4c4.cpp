#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020ad4c4_14076 = 0x34ec, Enum_020ad4c4_10164 = 0x27f4 };
#else
enum { Enum_020ad4c4_14076 = 0x36fc, Enum_020ad4c4_10164 = 0x27b4 };
#endif

#include "GameState/GameState.h"
#include "Resource/GameResources.h"

struct Queue_02038598_5;
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
extern "C" int GetStoryChapter_0201079c(char* gameState);
extern "C" int IsBMDJEntryVisible_0201bd74(void* zone, int entryId, int bmdjId);

struct Struct_020ad4c4 {
    unsigned short currentZoneID_0_;
};

// USA: IsStoppedStarflightSceneryStale_020ad4c4
extern "C" ARM int IsStoppedStarflightSceneryStale_020ad4c4(struct Struct_020ad4c4* zone) {
    GameState* gameState = GameState::GetInstance();
    int gameResources = ((int)GetGameResources());
    struct Queue_02038598_5* taskQueue = *(struct Queue_02038598_5**)(gameResources + Enum_020ad4c4_14076);
    if (IsTypeInQueue_02046b60(taskQueue, 4)) {
        return 0;
    }

    int zoneStop = 0;
    int entryId = 0;
    if (zone->currentZoneID_0_ == 0x1198) {
        zoneStop = 1;
        entryId = 7;
    } else if (zone->currentZoneID_0_ == 0x1198 - 0xcb) {
        zoneStop = 3;
        entryId = 2;
    } else if (zone->currentZoneID_0_ == 0x1198 - 0x68) {
        if (GetStoryChapter_0201079c((char*)gameState) >= 0x13) {
            return 0;
        }
        zoneStop = 5;
        entryId = 0x17;
    }

    if (zoneStop == 0 || entryId == 0) {
        goto ret0;
    }
    if (*(unsigned short*)((char*)zone + Enum_020ad4c4_10164) == zoneStop) {
        return (IsBMDJEntryVisible_0201bd74(zone, entryId, 0) == 0) ? 1 : 0;
    }
    return IsBMDJEntryVisible_0201bd74(zone, entryId, 0);

ret0:
    return 0;
}
