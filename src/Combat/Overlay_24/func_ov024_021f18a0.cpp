#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void __clear(void*, int);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, void* indices, int maxCount, int filterFlags);

struct Struct_ov024_021f18a0 { int pBattle_0_; };

// USA: SelectAllPartyTargets_ov024_021f18a0
extern "C" ARM int SelectAllPartyTargets_ov024_021f18a0(struct Struct_ov024_021f18a0* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
	short partyIndices[4];
	__clear(partyIndices, 8);
	int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, partyIndices, 4, 1);
	if (partyCount <= 0) return 0;
	*count = partyCount;
	memcpy(targetIndices, partyIndices, 8);
	return 1;
}
