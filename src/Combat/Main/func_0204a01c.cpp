#include <globaldefs.h>

// USA: GetCombatantPendingActionResult_0204a01c
extern "C" ARM int GetCombatantPendingActionResult_0204a01c(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        return battleState[0x1a];
    }
    return 0;
}
