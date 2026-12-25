#include <globaldefs.h>

// USA: GetCombatantNearestOpponent_0204948c
extern "C" ARM int GetCombatantNearestOpponent_0204948c(unsigned char* combatant) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    return battleState != 0 ? battleState[0x4d] : 0xff;
}
