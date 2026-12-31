#include <globaldefs.h>

// USA: SetCombatantShownIncapacitated_02048c38
extern "C" ARM void SetCombatantShownIncapacitated_02048c38(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[8] |= 0x100;
    }
}
