#include <globaldefs.h>

// USA: ClearCombatantInheritedAlphaRestorePending_0204a0e0
extern "C" ARM void ClearCombatantInheritedAlphaRestorePending_0204a0e0(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] &= ~0x400;
    }
}
