#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern unsigned short gInitialPartyCombatantIndices_ov024_021fec54[4];

struct Struct_ov024_021f418c { int pBattle_0_; };

static inline int inline_ov024_021f418c(BaseCombatStats* arg0) { return arg0->primaryStats.defense; }

// USA: SelectSelfTargetIfPartyFarStronger_ov024_021f418c
extern "C" ARM int SelectSelfTargetIfPartyFarStronger_ov024_021f418c(Struct_ov024_021f418c* targetSelector, unsigned char actorIndex,
    void* actionData, int* count, short* targetIndices) {
    short partyIndices[4];
    short* destination = partyIndices;
    unsigned short* source = gInitialPartyCombatantIndices_ov024_021fec54;
    int remaining = 4;
    do {
        short* slot = destination++;
        *(unsigned short*)slot = *source++;
    } while (--remaining);
    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, partyIndices, 4, 0);
    if (partyCount <= 0) return 0;
    GameObject* actor = GetCombatantByID(targetSelector->pBattle_0_, actorIndex);
    if (!actor) return 0;
    unsigned short actorStatSum = actor->baseStats_->primaryStats.attack +
        inline_ov024_021f418c(actor->baseStats_);
    unsigned short partyStatSum = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(targetSelector->pBattle_0_, partyIndices[i]);
        if (member) {
            partyStatSum += member->baseStats_->primaryStats.attack +
                inline_ov024_021f418c(member->baseStats_);
        }
    }
    if (partyStatSum / partyCount < actorStatSum * 3) return 0;
    *count = 1;
    *targetIndices = actorIndex;
    return 1;
}
