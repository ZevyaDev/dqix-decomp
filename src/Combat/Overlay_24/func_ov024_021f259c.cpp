#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int GetEnragedTarget_ov024_021edf00(int* targetSelector, int actorIndex, short* targetIndices);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" void ChooseEnemyActionTargets_ov024_021ed8c0(void* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices);

struct Struct_ov024_021da9c8 { char unknown_0_[0x14]; int statusFlags_14_; };
struct Struct_ov024_021da670_8 { char unknown_0_[0x138]; struct Struct_ov024_021da9c8* pCurrentStats_138_; };
extern "C" int IsInactive_ov024_021da9c8(struct Struct_ov024_021da670_8* combatant);

extern unsigned short gInitialCandidateCombatantIndices_ov024_021febd4;

// USA: SelectPartyTargetsNotInactive_ov024_021f259c
extern "C" ARM int SelectPartyTargetsNotInactive_ov024_021f259c(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
	short candidateIndices[4];
	short* destination = candidateIndices;
	unsigned short* source = &gInitialCandidateCombatantIndices_ov024_021febd4;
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
		if (candidate && !IsInactive_ov024_021da9c8((struct Struct_ov024_021da670_8*)candidate)) {
			int position = *count;
			*count = position + 1;
			targetIndices[position] = candidateIndices[i];
		}
	}
	if (*count <= 0) return 0;

	ChooseEnemyActionTargets_ov024_021ed8c0(targetSelector, actorIndex, actionData, count, targetIndices);
	return 1;
}
