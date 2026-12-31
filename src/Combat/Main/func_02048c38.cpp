#include <globaldefs.h>

// USA: SetCombatantIncapacitated_02048c38
extern "C" ARM void SetCombatantIncapacitated_02048c38(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] |= 0x100;
    }
}
