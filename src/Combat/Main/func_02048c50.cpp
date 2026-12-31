#include <globaldefs.h>

// USA: ClearCombatantIncapacitated_02048c50
extern "C" ARM void ClearCombatantIncapacitated_02048c50(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] &= ~0x100;
    }
}
