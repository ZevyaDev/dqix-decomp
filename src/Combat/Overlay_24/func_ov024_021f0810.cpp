#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "std_library_functions.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, unsigned short* indices, int maxCount, int filterFlags);
extern "C" int IsAsleep_020882f8(unsigned char* currentStats);
extern "C" int IsReflecting_ov024_021eda60(GameObject* combatant);

extern unsigned short gInitialPartyCombatantIndices_ov024_021feaac;

// USA: SelectPartyTargetsIfMostCanFallAsleep_ov024_021f0810
extern "C" ARM int SelectPartyTargetsIfMostCanFallAsleep_ov024_021f0810(int* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
    unsigned short partyIndices[4];
    unsigned short* destination = partyIndices;
    unsigned short* source = &gInitialPartyCombatantIndices_ov024_021feaac;
    int remaining = 4;
    do {
        unsigned short* slot = destination++;
        *slot = *source++;
    } while (--remaining);

    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(*targetSelector, partyIndices, 4, 1);
    if (partyCount <= 0) return 0;

    int sleepableCount = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(*targetSelector, *(short*)&partyIndices[i]);
        if (member && !IsAsleep_020882f8((unsigned char*)member->currentStats_) && !IsReflecting_ov024_021eda60(member)) {
            int sleepSusceptibility = *((unsigned char*)member->currentStats_ + 0x47);
            if (sleepSusceptibility > 0) sleepableCount++;
        }
    }
    if (sleepableCount * 3 < partyCount * 2) return 0;

    *count = partyCount;
    memcpy(targetIndices, partyIndices, 8);
    return 1;
}
