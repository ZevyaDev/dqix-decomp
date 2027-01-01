#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" int IsReflecting_ov024_021eda60(GameObject* combatant);
struct Struct_ov024_021dced0_2;
extern "C" int IsSpellcastingBlocked_ov024_021dd010(struct Struct_ov024_021dced0_2* combatant);

struct Struct_ov024_021f094c { int pBattle_0_; };

struct Struct_ov024_021febdc { short combatantIndices_0_[4]; };
extern struct Struct_ov024_021febdc gInitialPartyCombatantIndices_ov024_021febdc;

// USA: ShouldGainReflect_ov024_021f094c
extern "C" ARM int ShouldGainReflect_ov024_021f094c(struct Struct_ov024_021f094c* targetSelector, int actorIndex) {
    GameObject* actor = GetCombatantByID(targetSelector->pBattle_0_, actorIndex);
    if (!actor) return 0;
    if (IsReflecting_ov024_021eda60(actor)) return 0;
    struct Struct_ov024_021febdc partyIndices = gInitialPartyCombatantIndices_ov024_021febdc;
    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_, 4, 1);
    if (partyCount <= 0) return 0;
    int hasMemberAbleToCast = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_[i]);
        if (!member) continue;
        if (IsSpellcastingBlocked_ov024_021dd010((struct Struct_ov024_021dced0_2*)member)) continue;
        if (member->currentStats_->primaryStats.currMP != 0) hasMemberAbleToCast = 1;
    }
    return hasMemberAbleToCast;
}
