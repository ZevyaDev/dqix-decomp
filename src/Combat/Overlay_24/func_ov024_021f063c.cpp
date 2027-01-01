#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "std_library_functions.h"

struct Struct_ov024_021de25c { char unknown_0_[0x14]; int statusFlags_14_; };
struct Struct_ov024_021de124 { char unknown_0_[0x138]; struct Struct_ov024_021de25c* pCurrentStats_138_; };

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, unsigned short* indices, int maxCount, int filterFlags);
extern "C" int IsConfused_ov024_021de25c(struct Struct_ov024_021de124* combatant);
extern "C" int IsReflecting_ov024_021eda60(GameObject* combatant);

extern unsigned short gInitialPartyCombatantIndices_ov024_021febcc;

// USA: SelectPartyTargetsIfMostCanGetConfused_ov024_021f063c
extern "C" ARM int SelectPartyTargetsIfMostCanGetConfused_ov024_021f063c(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
    unsigned short partyIndices[4];
    unsigned short* source = &gInitialPartyCombatantIndices_ov024_021febcc;
    unsigned short* destination = partyIndices;
    int remaining = 4;
    do {
        unsigned short* slot = destination++;
        *slot = *source++;
    } while (--remaining);

    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(*targetSelector, partyIndices, 4, 1);
    if (partyCount <= 0) return 0;

    int confusableCount = 0;
    int i = confusableCount;
    for (i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(*targetSelector, *(short*)&partyIndices[i]);
        if (!member) continue;
        if (IsConfused_ov024_021de25c((struct Struct_ov024_021de124*)member)) continue;
        if (IsReflecting_ov024_021eda60(member)) continue;
        unsigned char* currentStats = (unsigned char*)member->currentStats_;
        int confusionSusceptibility = currentStats[0x4a];
        if (confusionSusceptibility > 0) confusableCount++;
    }
    if (confusableCount * 3 < partyCount * 2) return 0;

    *count = partyCount;
    memcpy(targetIndices, partyIndices, 8);
    return 1;
}
