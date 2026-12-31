#include <globaldefs.h>

// USA: SetCombatantInheritedAlphaRestorePending_0204a0c8
extern "C" ARM void SetCombatantInheritedAlphaRestorePending_0204a0c8(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] |= 0x400;
    }
}
