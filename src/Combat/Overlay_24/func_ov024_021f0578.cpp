#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
struct Struct_ov024_021de124;
extern "C" int IsConfused_ov024_021de25c(struct Struct_ov024_021de124* combatant);

struct Struct_ov024_021f0578 { int pBattle_0_; };
struct Struct_ov024_021fea34 { short combatantIndices_0_[4]; };
extern struct Struct_ov024_021fea34 gInitialPartyCombatantIndices_ov024_021fea34;

// USA: SelectPartyTargetsUnlessAllConfused_ov024_021f0578
extern "C" ARM int SelectPartyTargetsUnlessAllConfused_ov024_021f0578(struct Struct_ov024_021f0578* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
    struct Struct_ov024_021fea34 partyIndices = gInitialPartyCombatantIndices_ov024_021fea34;
    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_, 4, 1);
    if (partyCount <= 0) return 0;
    int hasUnconfusedMember = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_[i]);
        if (member && !IsConfused_ov024_021de25c((struct Struct_ov024_021de124*)member)) {
            hasUnconfusedMember = 1;
            break;
        }
    }
    if (!hasUnconfusedMember) return 0;
    *count = partyCount;
    memcpy(targetIndices, partyIndices.combatantIndices_0_, 8);
    return 1;
}
