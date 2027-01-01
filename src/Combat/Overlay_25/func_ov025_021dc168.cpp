#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" int CollectAllEnemyCombatantIndices_ov000_0215ec1c(int battle, short* indices, int maxCount, int arg3);
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" int IsCombatantMovingAlongPath_0204936c(unsigned char* combatant);
extern "C" void PrepareActionActors_ov025_021dc220(void* battleScene);

struct Struct_ov025_021dc168 {
    char unknown_0_[0x20];
    unsigned short combatantIndex_20_;
    char unknown_22_[0xe];
    struct Struct_ov025_021dc168* pNext_30_;
};

struct Struct_ov025_021dc168_2 {
    char unknown_0_[0x10];
    struct Struct_ov025_021dc168* pFirstActor_10_;
};

struct Struct_ov025_021dc168_3 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    int pBattle_29c_;
    char unknown_2a0_[0xeac - 0x2a0];
    int step_eac_;
};

// USA: PrepareActionActorsAfterPathMovement_ov025_021dc168
extern "C" ARM void PrepareActionActorsAfterPathMovement_ov025_021dc168(struct Struct_ov025_021dc168_3* battleScene) {
    GameState* gameState = GameState::GetInstance();
    int battle = battleScene->pBattle_29c_;
    func_020100bc(gameState);
    GetGameResources();

    short combatantIndices[12];
    int combatantCount = 0;
    combatantCount = combatantCount + CollectPartyCombatantIndices_ov000_0215e9fc(battle, combatantIndices, 12, combatantCount);
    combatantCount = combatantCount + CollectAllEnemyCombatantIndices_ov000_0215ec1c(battle, combatantIndices + combatantCount, 12 - combatantCount, 0);

    if (battleScene->step_eac_ == 2) {
        struct Struct_ov025_021dc168_2* action = (struct Struct_ov025_021dc168_2*)GetCurrentBattleAction_ov000_02160f20(battleScene);
        struct Struct_ov025_021dc168* actor = action->pFirstActor_10_;
        int hasEveryActorStopped = 1;
        while (actor != NULL) {
            GameObject* combatant = gameState->GetCombatantByIndex(actor->combatantIndex_20_);
            if (combatant != NULL && IsCombatantMovingAlongPath_0204936c((unsigned char*)combatant)) {
                hasEveryActorStopped = 0;
                break;
            }
            actor = actor->pNext_30_;
        }
        if (hasEveryActorStopped) {
            PrepareActionActors_ov025_021dc220(battleScene);
        }
    }
}
