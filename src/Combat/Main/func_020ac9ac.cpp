#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020ac9ac_14076 = 0x34ec };
#else
enum { Enum_020ac9ac_14076 = 0x36fc };
#endif
#include "GameState/GameState.h"

extern "C" void* GetZone3D_02012fe4(GameState* arg0);
struct Struct_0200ffd0;
extern "C" void* GetStarflight_0200ffd0(struct Struct_0200ffd0* gameState);
struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);
struct Queue_02046b1c;
extern "C" int GetQueueHead_02046b1c(struct Queue_02046b1c* queue);
struct GameResources;
int IsBrightnessTransitionActive(GameResources*);
extern "C" void UpdateStarflight_020ad61c(void* starflight);
extern "C" void UpdateStarflightGroundAttributes_ov017_02193dc4(void* starflight);

struct Struct_020ac9ac { char unknown_0_[Enum_020ac9ac_14076]; void* pTaskQueue_36fc_; };

// USA: UpdateStarflightAndGroundAttributes_020ac9ac
extern "C" ARM void UpdateStarflightAndGroundAttributes_020ac9ac(struct Struct_020ac9ac* gameResources) {
    GameState* gameState = GameState::GetInstance();
    void* starflight;
    int queueHeadType;
    void* taskQueue = gameResources->pTaskQueue_36fc_;
    GetZone3D_02012fe4(gameState);
    starflight = GetStarflight_0200ffd0((struct Struct_0200ffd0*)gameState);
    queueHeadType = GetQueueHeadType_02046b24((struct QueueNode_02015438**)taskQueue);
    int queueHead = GetQueueHead_02046b1c((struct Queue_02046b1c*)taskQueue);
    if (starflight == NULL) return;
    if (queueHeadType == 0xa) {
        if (*((unsigned char*)queueHead + 3) != 0) return;
    }
    if (queueHeadType == 3) {
        if (IsBrightnessTransitionActive((GameResources*)gameResources) == 0) return;
    }
    UpdateStarflight_020ad61c(starflight);
    UpdateStarflightGroundAttributes_ov017_02193dc4(starflight);
}
