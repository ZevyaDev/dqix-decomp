#include <globaldefs.h>

// USA: ClearCombatantShownIncapacitated_02048c50
extern "C" ARM void ClearCombatantShownIncapacitated_02048c50(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] &= ~0x100;
    }
}
