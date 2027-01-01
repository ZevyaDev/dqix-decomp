#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_0208977c;
extern "C" void ClearCoverIndices_0208977c(struct Struct_0208977c* stats);

struct Struct_ov000_0215d588 {
    char unknown_0_[0x138];
    struct Struct_0208977c* pCurrentStats_138_;
};

struct Struct_ov000_0215d588_2 {
    char unknown_0_[0xf];
    unsigned char usedActionMask_f_;
    char unknown_10_[0x18 - 0x10];
};

struct Struct_ov000_0215d588_3 {
    char unknown_0_[0x81b0];
    struct Struct_ov000_0215d588_2 enemyGroups_81b0_[3];
};

struct Struct_ov000_02182c74 { short combatantIndices_0_[16]; };
extern Struct_ov000_02182c74 gInitialCombatantIndices_ov000_02182d14;

extern "C" void ResetBattleActions_ov000_0215d090(struct Struct_ov000_0215d588_3* battle);
extern "C" int CollectCombatantIndices_ov000_02153e40(void* battle, short* indices, int maxCount, int filterFlags);

// USA: ResetRoundActionState_ov000_0215d588
extern "C" ARM void ResetRoundActionState_ov000_0215d588(struct Struct_ov000_0215d588_3* battle) {
    ResetBattleActions_ov000_0215d090(battle);
    for (int i = 0; i < 3; i++) {
        battle->enemyGroups_81b0_[i].usedActionMask_f_ = 0;
    }
    Struct_ov000_02182c74 combatantIndices = gInitialCombatantIndices_ov000_02182d14;
    int combatantCount = CollectCombatantIndices_ov000_02153e40(battle, combatantIndices.combatantIndices_0_, 0x10, 0);
    for (int i = 0; i < combatantCount; i++) {
        int combatantIndex = combatantIndices.combatantIndices_0_[i];
        GameState* gameState = GameState::GetInstance();
        Struct_ov000_0215d588* combatant = (Struct_ov000_0215d588*)gameState->GetCombatantByIndex(combatantIndex);
        if (combatant != NULL) {
            ClearCoverIndices_0208977c(combatant->pCurrentStats_138_);
        }
    }
}
