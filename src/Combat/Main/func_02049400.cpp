#include <globaldefs.h>

// USA: SetCombatantPathExtensionCell_02049400
extern "C" ARM void SetCombatantPathExtensionCell_02049400(unsigned char* combatant, unsigned char cell) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[0x1f] = cell;
    }
}
