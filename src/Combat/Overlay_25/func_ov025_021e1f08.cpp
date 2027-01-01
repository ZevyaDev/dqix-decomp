#include <globaldefs.h>

extern "C" int GetCombatantTarget_02049468(unsigned char*);
extern "C" int GetCombatantNearestOpponent_0204948c(unsigned char*);

// USA: GetCombatantTargetIndexWithFallbacks_ov025_021e1f08
extern "C" ARM int GetCombatantTargetIndexWithFallbacks_ov025_021e1f08(unsigned char* combatant, unsigned char* action) {
    int targetIndex = GetCombatantTarget_02049468(combatant);
    if (targetIndex != 0xff) {
        return targetIndex;
    }
    int nearestOpponentIndex = GetCombatantNearestOpponent_0204948c(combatant);
    if (nearestOpponentIndex != 0xff) {
        return nearestOpponentIndex;
    }
    void* firstTarget = *(void**)(action+0x14);
    if (firstTarget != 0) {
        return *(short*)((unsigned char*)firstTarget+0xe);
    }
    return nearestOpponentIndex;
}
