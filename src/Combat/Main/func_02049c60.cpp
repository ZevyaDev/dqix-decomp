#include <globaldefs.h>

// USA: SetCombatantCellFacing_02049c60
extern "C" ARM void SetCombatantCellFacing_02049c60(unsigned char* combatant, int* rotation) {
    if (*(int**)(combatant + 0x13c) == 0) return;
    (*(int**)(combatant + 0x13c))[5] = rotation[1];
    (*(int**)(combatant + 0x13c))[8] &= ~0x1;
}
