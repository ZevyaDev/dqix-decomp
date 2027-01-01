#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"
#include "Combat/Main/BattleList.h"
#include "Util/Random.h"

struct Struct_ov000_02153f98 {
    char unknown_0_[0x14];
    unsigned int : 28;
    unsigned int targetScope_17_4_ : 4;
};

struct Struct_ov000_02182b24 {
    short combatantIndices_0_[8];
};

extern "C" struct Struct_ov000_02153f98* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(struct Random* battle, short* indices, int maxCount, int filterFlags);

extern struct Struct_ov000_02182b24 gInitialCandidateCombatantIndices_ov000_02182b24;

// USA: PickAllyActionTarget_ov000_02153f98
extern "C" ARM int PickAllyActionTarget_ov000_02153f98(struct Random* battle, int actorIndex, int actionId, short* targetIndices) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov000_02153f98* actionData = FindActionData_02079e2c((char*)GetActionTables_020797dc(), (short)actionId);
    if (actionData == NULL) {
        return 0;
    }
    if (GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex) == NULL) {
        return 0;
    }
    unsigned int targetScope = actionData->targetScope_17_4_;
    int count = CollectPartyCombatantIndices_ov000_0215e9fc(battle, targetIndices, 8, 1);
    if (targetScope == 2) {
        *targetIndices = targetIndices[NextRandomMax(battle, count)];
        count = 1;
    } else if (targetScope == 8) {
        struct Struct_ov000_02182b24 candidateIndices = gInitialCandidateCombatantIndices_ov000_02182b24;
        short candidateCount = 0;
        short* candidateIndexList = candidateIndices.combatantIndices_0_;
        for (int i = 0; i < count; i++) {
            if (actorIndex != targetIndices[i]) {
                candidateIndexList[candidateCount] = targetIndices[i];
                candidateCount++;
            }
        }
        *targetIndices = candidateIndexList[NextRandomMax(battle, candidateCount)];
        count = 1;
    } else {
        *targetIndices = actorIndex;
        count = 1;
    }
    return count;
}
