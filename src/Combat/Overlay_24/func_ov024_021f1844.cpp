#include <globaldefs.h>

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, void* indices, int maxCount, int filterFlags);
extern "C" void ChooseEnemyActionTargets_ov024_021ed8c0(void* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices);

struct Struct_ov024_021f1844 { int pBattle_0_; };

// USA: SelectPartyTargets_ov024_021f1844
extern "C" ARM int SelectPartyTargets_ov024_021f1844(struct Struct_ov024_021f1844* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
	int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, targetIndices, 4, 1);
	*count = partyCount;
	if (partyCount <= 0) return 0;
	ChooseEnemyActionTargets_ov024_021ed8c0(targetSelector, actorIndex, actionData, count, static_cast<short*>(targetIndices));
	return 1;
}
