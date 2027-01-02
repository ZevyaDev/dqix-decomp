#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" GameObject* FindFieldMonsterById_ov017_021a278c(void* gameResources, int fieldMonsterId);
struct Queue_02046b38;
struct QueueNode_02046b38_2;
extern "C" int IsNodeInQueue_02046b38(struct Queue_02046b38* queue, struct QueueNode_02046b38_2* node);
extern "C" void ResetBattleManager_ov017_021b6f18(void* battleManager);
extern "C" void ResetBattleRequest_ov017_02196c08(unsigned char* request);
extern "C" bool SetTreasureMapBossFlags_ov017_021b6e70(void* request, int monsterIndex);
extern "C" void ApplyBattleRequest_ov017_021b7104(unsigned char* battleManager, void* request);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

struct Struct_ov017_021c5b44 {
#if defined(jpn)
    unsigned char unknown_0_[0x4ec];
#else
    unsigned char unknown1_0_[0x6fc];
#endif
    void* pTaskQueue_6fc_;
    unsigned char unknown_700_[0x718 - 0x6fc - 4];
    void* pBattleManager_718_;
};

struct Struct_ov017_021c5b44_2 {
    unsigned char unknown_0_;
    unsigned char protagonistObjectIndex_1_;
    unsigned short monsterIndex_2_;
    unsigned short battleId_4_;
    unsigned char unknown_6_[2];
    unsigned int scriptedBattleId_8_;
    unsigned char unknown_c_;
    unsigned char unknown_d_;
    unsigned char isShipEncounter_e_;
    unsigned char surpriseSide_f_;
    short unknown_10_;
    unsigned char timeOfDayIndex_12_;
    unsigned char unknown_13_;
    unsigned int isJoiningLate_14_;
};

// USA: QueueBattle_ov017_021c5b44
extern "C" ARM void QueueBattle_ov017_021c5b44(unsigned char protagonistObjectIndex, int battleId, unsigned int scriptedBattleId, unsigned char surpriseSide, unsigned char timeOfDayIndex) {
    GameState::GetInstance();
    void* gameResources = (void*)(int)((int)GetGameResources());
    struct Struct_ov017_021c5b44* resourcesBase = (struct Struct_ov017_021c5b44*)((char*)gameResources + 0x3000);
    int monsterIndex = -1;
    void* queue = resourcesBase->pTaskQueue_6fc_;
    void* battleManager = resourcesBase->pBattleManager_718_;

    GameObject* monster = FindFieldMonsterById_ov017_021a278c(gameResources, battleId);
    if (monster != 0) {
        monsterIndex = monster->obj3D_.unknown_4_;
    }

    if (!IsNodeInQueue_02046b38((struct Queue_02046b38*)queue, (struct QueueNode_02046b38_2*)battleManager)) {
        ResetBattleManager_ov017_021b6f18(battleManager);

        struct Struct_ov017_021c5b44_2 request;
        ResetBattleRequest_ov017_02196c08((unsigned char*)&request);

        request.unknown_0_ = 0;
        request.protagonistObjectIndex_1_ = protagonistObjectIndex;
        request.battleId_4_ = battleId;
        request.monsterIndex_2_ = monsterIndex;
        request.scriptedBattleId_8_ = scriptedBattleId;
        request.surpriseSide_f_ = surpriseSide;

        SetTreasureMapBossFlags_ov017_021b6e70(&request, monsterIndex);

        request.timeOfDayIndex_12_ = timeOfDayIndex;

        ApplyBattleRequest_ov017_021b7104((unsigned char*)battleManager, &request);

        AppendToQueue_020469b4((struct Queue_0201bdac_2*)queue, (struct QueueNode_0201bdac*)battleManager);
    }
}
