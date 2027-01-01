#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_02010088;
extern "C" int IsDead_02010088(struct Struct_02010088* object);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject* combatant);

struct Struct_ov000_0215ae80 {
    char unknown_0_[0x20];
    short combatantIndex_20_;
};

struct BattleAction_ov000_0215440c_2;
struct BattleAction_ov000_0215440c;
extern "C" Struct_ov000_0215ae80* GetActionActor_ov000_02160094(struct BattleAction_ov000_0215440c_2* action, int index);
extern "C" void* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);

struct Struct_ov000_0215ae80_2 {
    char unknown_0_[0x28];
};

extern "C" void* GetNextBattleAction_ov000_0215e9d8(void* battle);
extern "C" void InitBattleAction_ov000_02160030(void* action);

struct Struct_ov000_0215ae80_3 {
    char unknown_0_[0x7770];
    Struct_ov000_0215ae80_2 absorptionActions_7770_[0x40];
    char unknown_8170_[0x8e0a - 0x8170];
    unsigned char appendedAbsorptionActionCount_8e0a_;
    char unknown_8e0b_[0x8e0f - 0x8e0b];
    unsigned char absorptionActionCount_8e0f_;
    char unknown_8e10_[0x8e24 - 0x8e10];
    int actionCount_8e24_;
};

// USA: AppendMPAbsorptionActionsToTurn_ov000_0215ae80
extern "C" ARM void AppendMPAbsorptionActionsToTurn_ov000_0215ae80(Struct_ov000_0215ae80_3* battle) {
    int i;
    for (i = battle->appendedAbsorptionActionCount_8e0a_; i < battle->absorptionActionCount_8e0f_; i++) {
        void* turnAction = GetNextBattleAction_ov000_0215e9d8(battle);
        if (turnAction == NULL) return;
        InitBattleAction_ov000_02160030(turnAction);
        Struct_ov000_0215ae80_2* absorptionAction = &battle->absorptionActions_7770_[i];
        Struct_ov000_0215ae80* actor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)absorptionAction, 0);
        if (actor != NULL && GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)absorptionAction, 0) != NULL) {
            short combatantIndex = actor->combatantIndex_20_;
            GameState* gameState = GameState::GetInstance();
            GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
            if (combatant == NULL) return;
            if (IsDead_02010088((struct Struct_02010088*)combatant)) return;
            if (HasLeftBattle_ov000_02153c0c(combatant)) return;
            memcpy(turnAction, absorptionAction, sizeof(Struct_ov000_0215ae80_2));
            battle->actionCount_8e24_++;
        }
    }
    battle->appendedAbsorptionActionCount_8e0a_ = battle->absorptionActionCount_8e0f_;
}
