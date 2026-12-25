#include <globaldefs.h>

// USA: SetCombatantFallbackTarget_0204947c
extern "C" ARM void SetCombatantFallbackTarget_0204947c(unsigned char* combatant, unsigned char targetIndex) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[0x4d] = targetIndex;
    }
}
