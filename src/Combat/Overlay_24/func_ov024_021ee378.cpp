#include <globaldefs.h>

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(void* battle, void* indices, int maxCount, int filterFlags);
extern "C" void ChooseEnemyActionTargets_ov024_021ed8c0(void* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices);

struct Struct_ov024_021ee378 {
    void* pBattle_0_;
};

// USA: SelectPartyTargets_ov024_021ee378
extern "C" ARM int SelectPartyTargets_ov024_021ee378(struct Struct_ov024_021ee378* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, targetIndices, 4, 1);
    *count = partyCount;
    if (partyCount <= 0) {
        return 0;
    }
    ChooseEnemyActionTargets_ov024_021ed8c0(targetSelector, actorIndex, actionData, count, targetIndices);
    return *targetIndices >= 0 ? 1 : 0;
}
