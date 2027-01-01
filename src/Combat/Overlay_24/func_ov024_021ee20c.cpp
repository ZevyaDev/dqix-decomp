#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" void __clear(void* arg0, int arg1);
extern "C" int IsReflecting_ov024_021eda60(GameObject* combatant);

extern unsigned short gInitialPartyCombatantIndices_ov024_021feb34;

// USA: SelectPartyTargetsIfFewReflecting_ov024_021ee20c
extern "C" ARM int SelectPartyTargetsIfFewReflecting_ov024_021ee20c(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
    short partyIndices[4];
    short* destination = partyIndices;
    unsigned short* source = &gInitialPartyCombatantIndices_ov024_021feb34;
    int remaining = 4;
    do {
        short* slot = destination++;
        *slot = *source++;
    } while (--remaining);

    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(*targetSelector, partyIndices, 4, 1);
    if (partyCount <= 0) return 0;

    short reflectingIndices[4];
    __clear(reflectingIndices, 8);

    int i;
    unsigned short reflectingCount;
    reflectingCount = 0;
    i = 0;
    for (; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(*targetSelector, partyIndices[i]);
        if (member && IsReflecting_ov024_021eda60(member)) {
            reflectingIndices[reflectingCount] = partyIndices[i];
            reflectingCount++;
        }
    }
    if (reflectingCount * 3 >= partyCount) return 0;

    *count = partyCount;
    memcpy(targetIndices, partyIndices, 8);
    return 1;
}
