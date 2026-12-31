#include <globaldefs.h>

// USA: IsCombatantInheritedAlphaRestorePending_0204a0f8
extern "C" ARM int IsCombatantInheritedAlphaRestorePending_0204a0f8(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        return (battleState[8] & 0x400) != 0;
    }
    return 0;
}
