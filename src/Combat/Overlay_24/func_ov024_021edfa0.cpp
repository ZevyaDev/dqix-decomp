#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int GetEnragedTarget_ov024_021edf00(int* targetSelector, int actorIndex, short* targetIndices);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" void ChooseEnemyActionTargets_ov024_021ed8c0(void* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices);

struct Struct_ov024_021df454_2;
extern "C" int IsDazzled_ov024_021df6ec(struct Struct_ov024_021df454_2* combatant);

extern unsigned short gInitialCandidateCombatantIndices_ov024_021feb2c;

// USA: SelectPartyTargetsDamageableByAttack_ov024_021edfa0
extern "C" ARM int SelectPartyTargetsDamageableByAttack_ov024_021edfa0(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
	GameObject* actor = GetCombatantByID(*targetSelector, actorIndex);
	if (!actor) return 0;
	if (IsDazzled_ov024_021df6ec((struct Struct_ov024_021df454_2*)actor)) return 0;

	short candidateIndices[4];
	short* destination = candidateIndices;
	unsigned short* source = &gInitialCandidateCombatantIndices_ov024_021feb2c;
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
		if (!candidate) continue;
		if (actor->currentStats_->primaryStats.attack * 2 <= candidate->currentStats_->primaryStats.defense) continue;
		targetIndices[*count] = candidateIndices[i];
		(*count)++;
	}
	if (*count <= 0) return 0;

	ChooseEnemyActionTargets_ov024_021ed8c0(targetSelector, actorIndex, actionData, count, targetIndices);
	return targetIndices[0] >= 0;
}
