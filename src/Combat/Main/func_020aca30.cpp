#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020aca30_14076 = 0x34ec };
#else
enum { Enum_020aca30_14076 = 0x36fc };
#endif
#include "GameState/GameState.h"

extern "C" void DrawStarflightCarsAndShadows_020ae074(void* starflight);
struct Struct_0200ffd0;
extern "C" void* GetStarflight_0200ffd0(struct Struct_0200ffd0* gameState);
struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);
struct Queue_02046b1c;
extern "C" int GetQueueHead_02046b1c(struct Queue_02046b1c* queue);

struct Struct_020aca30 { char unknown_0_[Enum_020aca30_14076]; void* pTaskQueue_36fc_; };

// USA: DrawStarflight_020aca30
extern "C" ARM void DrawStarflight_020aca30(struct Struct_020aca30* gameResources) {
    GameState* gameState = GameState::GetInstance();
    void* starflight;
    void* taskQueue = gameResources->pTaskQueue_36fc_;
    starflight = GetStarflight_0200ffd0((struct Struct_0200ffd0*)gameState);
    int queueHeadType = GetQueueHeadType_02046b24((struct QueueNode_02015438**)taskQueue);
    int queueHead = GetQueueHead_02046b1c((struct Queue_02046b1c*)taskQueue);
    if (starflight == NULL) return;
    if (queueHeadType == 0xa) {
        if (*((unsigned char*)queueHead + 3) != 0) return;
    }
    DrawStarflightCarsAndShadows_020ae074(starflight);
}
