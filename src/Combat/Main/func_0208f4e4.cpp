#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0208f4e4_108 = 0x4c };
#else
enum { Enum_0208f4e4_108 = 0x6c };
#endif

#include "GameState/GameState.h"
#include "Grotto/Main/GrottoStruct.h"
#include "Resource/GameResources.h"

struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void ShowPendingGrottoEntrance_0208f68c(void* grottoEntrance);

// USA: UpdateGrottoEntrance_0208f4e4
extern "C" ARM void UpdateGrottoEntrance_0208f4e4(unsigned char* grottoEntrance) {
    GameState* gameState = GameState::GetInstance();
    void* zone;
    void* taskQueue;
    GameResources* gameResources = GetGameResources();
    taskQueue = gameResources->unknown_ptr_array_36fc[0];
    zone = GetZone3D_02012fe4();
    if (grottoEntrance[0xb5]) {
        ShowPendingGrottoEntrance_0208f68c(grottoEntrance);
    }
    if (GetQueueHeadType_02046b24((struct QueueNode_02015438**)taskQueue) == 10) return;
    GrottoStruct* grotto = gameState->GetGrottoStruct();
    TreasureMapMetadata* activeMapData = (TreasureMapMetadata*)((char*)grotto + Enum_0208f4e4_108);
    unsigned short zoneId = *(unsigned short*)zone;
    unsigned char discoveryState = activeMapData->GetDiscoveryState();
    if (zoneId == *(int*)((char*)gameState->GetGrottoStruct() + 0xc)) {
        ((Object3D*)(grottoEntrance + 8))->AdvanceEffects();
    }
    if (grotto->unknown_0[0] != 0) {
        switch (discoveryState) {
            case 2:
            case 3:
                return;
        }
    }
    ((Object3D*)(grottoEntrance + 8))->MakeHidden();
}
