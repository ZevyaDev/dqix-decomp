#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_0215767c_8 {
    char unknown_0_[0x20];
    short unknown_20_;
};

struct BattleAction_ov000_0215440c_2 {
    char unknown_0_[8];
    unsigned char actorCount_8_;
    unsigned char unknown_9_;
    char unknown_a_;
    unsigned char unknown_b_;
    char unknown_c_[0x28 - 0xc];
};

struct BattleAction_ov000_0215440c;
struct Struct_02010088;

struct Struct_ov000_0215767c_2 {
    char unknown_0_[0x6d30];
    BattleAction_ov000_0215440c_2 unknown_6d30_[1];
    char unknown_6d58_[0x8e09 - 0x6d58];
    unsigned char unknown_8e09_;
    char unknown_8e0a_[0x8e10 - 0x8e0a];
    unsigned char unknown_8e10_;
    char unknown_8e11_[0x8e24 - 0x8e11];
    int unknown_8e24_;
};

extern "C" void* memcpy(void* arg0, const void* arg1, unsigned int arg2);
extern "C" void* GetNextBattleAction_ov000_0215e9d8(void* battle);
extern "C" void InitBattleAction_ov000_02160030(void* action);
extern "C" Struct_ov000_0215767c_8* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2* action, int index);
extern "C" void* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c* action, int index);
extern "C" int IsDead_02010088(Struct_02010088* object);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject* combatant);

// USA: AppendSuperHighTensionAndCoupDeGraceActionsToTurn_ov000_0215b198
extern "C" ARM void AppendSuperHighTensionAndCoupDeGraceActionsToTurn_ov000_0215b198(Struct_ov000_0215767c_2* battle) {
    int i;
    for (i = battle->unknown_8e09_; i < battle->unknown_8e10_; i++) {
        void* turnAction = GetNextBattleAction_ov000_0215e9d8(battle);
        if (turnAction == 0) {
            return;
        }
        InitBattleAction_ov000_02160030(turnAction);
        BattleAction_ov000_0215440c_2* queuedAction = &battle->unknown_6d30_[i];
        Struct_ov000_0215767c_8* actor = GetActionActor_ov000_02160094(queuedAction, 0);
        if (actor == 0) {
            continue;
        }
        if (GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)queuedAction, 0) == 0) {
            continue;
        }
        int combatantIndex = actor->unknown_20_;
        GameState* gameState = GameState::GetInstance();
        GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
        if (combatant == 0) {
            continue;
        }
        queuedAction->unknown_b_ |= 4;
        if (IsDead_02010088((Struct_02010088*)combatant)) {
            continue;
        }
        if (HasLeftBattle_ov000_02153c0c(combatant)) {
            continue;
        }
        memcpy(turnAction, queuedAction, sizeof(BattleAction_ov000_0215440c_2));
        battle->unknown_8e24_++;
    }
    battle->unknown_8e09_ = battle->unknown_8e10_;
}
