#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "std_library_functions.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" int IsAsleep_020882f8(unsigned char* currentStats);

struct Struct_ov024_021f0748 { int pBattle_0_; };
struct Struct_ov024_021feb54 { short combatantIndices_0_[4]; };
extern struct Struct_ov024_021feb54 gInitialPartyCombatantIndices_ov024_021feb54;

// USA: SelectPartyTargetsUnlessAllAsleep_ov024_021f0748
extern "C" ARM int SelectPartyTargetsUnlessAllAsleep_ov024_021f0748(struct Struct_ov024_021f0748* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
    struct Struct_ov024_021feb54 partyIndices = gInitialPartyCombatantIndices_ov024_021feb54;
    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_, 4, 1);
    if (partyCount <= 0) return 0;
    int hasAwakeMember = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_[i]);
        if (member && !IsAsleep_020882f8((unsigned char*)member->currentStats_)) {
            hasAwakeMember = 1;
            break;
        }
    }
    if (!hasAwakeMember) return 0;
    *count = partyCount;
    memcpy(targetIndices, partyIndices.combatantIndices_0_, 8);
    return 1;
}
