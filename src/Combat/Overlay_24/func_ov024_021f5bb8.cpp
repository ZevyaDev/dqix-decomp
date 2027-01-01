#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "std_library_functions.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);

struct Struct_ov024_021f5bb8 { int pBattle_0_; };
struct Struct_ov024_021febac { short combatantIndices_0_[4]; };
extern struct Struct_ov024_021febac gInitialPartyCombatantIndices_ov024_021febac;

// USA: SelectPartyTargetsUnlessAllUnderEerieLight_ov024_021f5bb8
extern "C" ARM int SelectPartyTargetsUnlessAllUnderEerieLight_ov024_021f5bb8(struct Struct_ov024_021f5bb8* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
    struct Struct_ov024_021febac partyIndices = gInitialPartyCombatantIndices_ov024_021febac;
    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_, 4, 1);
    if (partyCount <= 0) return 0;
    int var2 = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_[i]);
        if (member && !(*(int*)((char*)member->currentStats_ + 0x18) & 0x10)) {
            var2 = 1;
            break;
        }
    }
    if (!var2) return 0;
    *count = partyCount;
    memcpy(targetIndices, partyIndices.combatantIndices_0_, 8);
    return 1;
}
