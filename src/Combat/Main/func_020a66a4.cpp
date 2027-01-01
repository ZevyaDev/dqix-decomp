#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020a66a4_14076 = 0x34ec, Enum_020a66a4_1816 = 0x508 };
#else
enum { Enum_020a66a4_14076 = 0x36fc, Enum_020a66a4_1816 = 0x718 };
#endif
#include "GameState/GameState.h"

struct Struct_0200ffc0;
extern "C" void* GetShip_0200ffc0(struct Struct_0200ffc0* gameState);
struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);
struct Queue_02046b1c;
extern "C" int GetQueueHead_02046b1c(struct Queue_02046b1c* queue);
struct Struct_020a66a4;
extern "C" void DrawShipWithSway_020a7eb8(struct Struct_020a66a4* ship);
extern "C" int IsBattleSceneRunning_ov017_021b8b54(void* battleManager);
extern "C" void* GetEffectManager_02057924(void* arg0);
extern "C" void DrawAttachedEffects_02057ab8(void* effectManager, int objectIndex);

struct Struct_020a66a4_2 {
    char unknown_0_[Enum_020a66a4_14076];
    void* pTaskQueue_36fc_;
};

struct Struct_020a66a4_3 {
    char unknown_0_[Enum_020a66a4_1816];
    void* pBattleManager_718_;
};

// USA: DrawShip_020a66a4
extern "C" ARM void DrawShip_020a66a4(struct Struct_020a66a4_2* gameResources) {
    void* ship;
    void* taskQueue;
    int queueHeadType;
    void* effectManager;
    void* battleManager;
    GameState* gameState = GameState::GetInstance();
    taskQueue = gameResources->pTaskQueue_36fc_;
    ship = GetShip_0200ffc0((struct Struct_0200ffc0*)gameState);
    queueHeadType = GetQueueHeadType_02046b24((struct QueueNode_02015438**)taskQueue);
    GetQueueHead_02046b1c((struct Queue_02046b1c*)taskQueue);
    struct Struct_020a66a4_3* resourcesBase = (struct Struct_020a66a4_3*)((char*)gameResources + 0x3000);
    battleManager = resourcesBase->pBattleManager_718_;
    effectManager = GetEffectManager_02057924(resourcesBase);
    if (ship == NULL) return;
    if (queueHeadType == 0xa && *((unsigned char*)battleManager + 3) != 0) {
        if (IsBattleSceneRunning_ov017_021b8b54(battleManager)) return;
    }
    DrawShipWithSway_020a7eb8((struct Struct_020a66a4*)ship);
    DrawAttachedEffects_02057ab8(effectManager, 0xc9);
}
