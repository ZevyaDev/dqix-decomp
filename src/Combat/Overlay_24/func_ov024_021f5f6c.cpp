#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "Util/Random.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, unsigned short* indices, int maxCount, int filterFlags);
struct Struct_ov024_021de124;
extern "C" int IsConfused_ov024_021de25c(struct Struct_ov024_021de124* combatant);
extern "C" int IsReflecting_ov024_021eda60(GameObject* combatant);
extern "C" int PickRandomTarget_ov024_021ed890(struct Random** targetSelector, int* count, short* targetIndices);

extern unsigned short gInitialPartyCombatantIndices_ov024_021feb24;

// USA: PickRandomConfusablePartyTarget_ov024_021f5f6c
extern "C" ARM int PickRandomConfusablePartyTarget_ov024_021f5f6c(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
    unsigned short partyIndices[4];
    unsigned short* source = &gInitialPartyCombatantIndices_ov024_021feb24;
    unsigned short* destination = partyIndices;
    int remaining = 4;
    do {
        unsigned short* slot = destination++;
        *slot = *source++;
    } while (--remaining);

    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(*targetSelector, partyIndices, 4, 1);
    if (partyCount <= 0) return 0;

    *count = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(*targetSelector, *(short*)&partyIndices[i]);
        if (!member) continue;
        if (IsConfused_ov024_021de25c((struct Struct_ov024_021de124*)member)) continue;
        if (IsReflecting_ov024_021eda60(member)) continue;
        unsigned char* currentStats = (unsigned char*)member->currentStats_;
        int confusionSusceptibility = currentStats[0x4a];
        if (confusionSusceptibility <= 0) continue;
        int position = *count;
        *count = position + 1;
        targetIndices[position] = *((short*)partyIndices + i);
    }
    if (*count > 0) {
        PickRandomTarget_ov024_021ed890((struct Random**)targetSelector, count, targetIndices);
        return 1;
    }
    return 0;
}
