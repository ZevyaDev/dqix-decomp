#if defined(jpn)
enum { Enum_ov017_021a7b38_1788 = 0x4ec, Enum_ov017_021a7b38_1816 = 0x508 };
#else
enum { Enum_ov017_021a7b38_1788 = 0x6fc, Enum_ov017_021a7b38_1816 = 0x718 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" unsigned short* GetZone3D_02012fe4(void* arg0);
struct Queue_02038598_5;
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
struct Queue_02046b38;
struct QueueNode_02046b38_2;
extern "C" int IsNodeInQueue_02046b38(struct Queue_02046b38* queue, struct QueueNode_02046b38_2* node);
extern "C" int _s32_div_f(int a, int b);
extern "C" void ResetBattleManager_ov017_021b6f18(void* battleManager);
extern "C" void ApplyBattleRequest_ov017_021b7104(void* battleManager, void* request);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

struct Struct_ov017_021a3544_2 {
    char unknown_0_[0x1];
    unsigned char isFinished_1_;
    char unknown_2_[0x8 - 0x2];
    int step_8_;
    char unknown_c_[0x1a - 0xc];
    unsigned char isShipEncounter_1a_;
    char unknown_1b_[0x20 - 0x1b];
    int isJoiningLate_20_;
};

// USA: UpdateBattleRequestTask_ov017_021a7b38
extern "C" ARM void UpdateBattleRequestTask_ov017_021a7b38(struct Struct_ov017_021a3544_2* task, void* queue) {
    GameState::GetInstance();
    char* resourcesBase = (char*)(long)((int)GetGameResources()) + 0x3000;
    struct Queue_02038598_5* taskQueue = *(struct Queue_02038598_5**)(resourcesBase + Enum_ov017_021a7b38_1788);
    struct QueueNode_02046b38_2* battleManager = *(struct QueueNode_02046b38_2**)(resourcesBase + Enum_ov017_021a7b38_1816);
    unsigned short zoneId = *GetZone3D_02012fe4(resourcesBase);
    if (task->step_8_ != 0) {
        return;
    }
    if (IsTypeInQueue_02046b60((struct Queue_02038598_5*)taskQueue, 0x3)) {
        task->isFinished_1_ = 1;
        return;
    }
    if (task->isShipEncounter_1a_ != 0) {
        int zoneGroup = _s32_div_f(zoneId, 0x64);
        if (zoneGroup * 0x64 != 0x170c && zoneId != 0x2710) {
            task->isFinished_1_ = 1;
            return;
        }
    }
    if (!IsNodeInQueue_02046b38((struct Queue_02046b38*)taskQueue, battleManager)) {
        task->isJoiningLate_20_ = 1;
        ResetBattleManager_ov017_021b6f18(battleManager);
        ApplyBattleRequest_ov017_021b7104(battleManager, (char*)task + 0xc);
        AppendToQueue_020469b4((struct Queue_0201bdac_2*)taskQueue, (struct QueueNode_0201bdac*)battleManager);
    }
    task->step_8_ = task->step_8_ + 1;
    task->isFinished_1_ = 1;
}
