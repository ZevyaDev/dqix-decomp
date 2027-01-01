#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void ResetBattleManager_ov017_021b6f18(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void SetTreasureMapBossFlags_ov017_021b6e70(void* request, unsigned short monsterIndex);
extern "C" void ApplyBattleRequest_ov017_021b7104(void* battleManager, void* request);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

struct Struct_ov017_021b8bb0 {
    unsigned char unknown_0_;
    unsigned char protagonistObjectIndex_1_;
    unsigned short monsterIndex_2_;
    unsigned short battleId_4_;
    unsigned short unknown_6_;
    int scriptedBattleId_8_;
    unsigned char isRegularMapBoss_c_;
    unsigned char isLegacyMapBoss_d_;
    unsigned char isShipEncounter_e_;
    unsigned char surpriseSide_f_;
    short encounterGroupId_10_;
    unsigned char timeOfDayIndex_12_;
    unsigned char unknown_13_;
    int isJoiningLate_14_;
};

// USA: QueueScriptedBattle_ov017_021b8bb0
extern "C" ARM void QueueScriptedBattle_ov017_021b8bb0(int scriptedBattleId) {
#if defined(jpn)
 enum {Enum_ov017_021b8bb0_1788=0x4ec, Enum_ov017_021b8bb0_1816=0x508};
#else
 enum {Enum_ov017_021b8bb0_1788=0x6fc, Enum_ov017_021b8bb0_1816=0x718};
#endif
    GameState* gameState = GameState::GetInstance();
    char* resourcesBase = (char*)(long)((int)GetGameResources()) + 0x3000;
    struct Queue_0201bdac_2* queue = *(struct Queue_0201bdac_2**)(resourcesBase + Enum_ov017_021b8bb0_1788);
    struct QueueNode_0201bdac* battleManager = *(struct QueueNode_0201bdac**)(resourcesBase + Enum_ov017_021b8bb0_1816);
    ResetBattleManager_ov017_021b6f18(battleManager);

    struct Struct_ov017_021b8bb0 request;
    request.unknown_0_ = 1;
    request.timeOfDayIndex_12_ = 2;
    request.protagonistObjectIndex_1_ = 0;
    request.monsterIndex_2_ = 0;
    request.battleId_4_ = 0;
    request.scriptedBattleId_8_ = -1;
    request.isRegularMapBoss_c_ = 0;
    request.isLegacyMapBoss_d_ = 0;
    request.isShipEncounter_e_ = 0;
    request.encounterGroupId_10_ = -1;
    request.surpriseSide_f_ = 0;
    request.isJoiningLate_14_ = 0;

    request.protagonistObjectIndex_1_ = GetProtagonistObjectIndex_020100a8(gameState);
    request.monsterIndex_2_ = 0xffff;
    request.battleId_4_ = (unsigned short)(scriptedBattleId + 0x8005);
    request.scriptedBattleId_8_ = scriptedBattleId;
    SetTreasureMapBossFlags_ov017_021b6e70(&request, request.monsterIndex_2_);
    ApplyBattleRequest_ov017_021b7104(battleManager, &request);
    AppendToQueue_020469b4(queue, battleManager);
}
