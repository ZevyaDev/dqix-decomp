#include <globaldefs.h>

// USA: SetCombatantFacingFixed_02048bf8
extern "C" ARM void SetCombatantFacingFixed_02048bf8(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] |= 0x200;
    }
}
