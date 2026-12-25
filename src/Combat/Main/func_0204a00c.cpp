#include <globaldefs.h>

// USA: SetCombatantPendingResult_0204a00c
extern "C" ARM void SetCombatantPendingResult_0204a00c(unsigned char* combatant, int result) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[0x1a] = result;
    }
}
