#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int GetEnragedTarget_ov024_021edf00(int* targetSelector, int actorIndex, short* targetIndices);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" void ChooseEnemyActionTargets_ov024_021ed8c0(void* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices);
extern unsigned short gInitialCandidateCombatantIndices_ov024_021fea54[4];

// USA: SelectPartyTargetsWithLowerableAttack_ov024_021f2c30
extern "C" ARM int SelectPartyTargetsWithLowerableAttack_ov024_021f2c30(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
    short candidateIndices[4];
    short* destination = candidateIndices;
    unsigned short* source = gInitialCandidateCombatantIndices_ov024_021fea54;
    int remaining = 4;
    do {
        short* slot = destination++;
        *slot = *source++;
    } while (--remaining);

    int candidateCount = GetEnragedTarget_ov024_021edf00(targetSelector, actorIndex, candidateIndices);
    if (candidateCount <= 0) {
        candidateCount = CollectPartyCombatantIndices_ov000_0215e9fc(*targetSelector, candidateIndices, 4, 1);
        if (candidateCount <= 0) return 0;
    }
    *count = 0;
    for (int i = 0; i < candidateCount; i++) {
        GameObject* candidate = GetCombatantByID(*targetSelector, candidateIndices[i]);
        if (candidate && candidate->currentStats_->attackBuff > -2) {
            int position = *count;
            *count = position + 1;
            targetIndices[position] = candidateIndices[i];
        }
    }
    if (*count <= 0) return 0;
    ChooseEnemyActionTargets_ov024_021ed8c0(targetSelector, actorIndex, actionData, count, targetIndices);
    return 1;
}
