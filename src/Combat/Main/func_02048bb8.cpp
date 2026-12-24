#include <globaldefs.h>

// USA: SetCombatantImmobile_02048bb8
extern "C" ARM void SetCombatantImmobile_02048bb8(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] |= 0x80;
    }
}
