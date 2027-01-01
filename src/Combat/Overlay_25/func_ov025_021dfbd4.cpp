#include <globaldefs.h>

// USA: GetCombatantCellMark_ov025_021dfbd4
extern "C" ARM int GetCombatantCellMark_ov025_021dfbd4(int combatantIndex) {
    int isPartyMember = (combatantIndex >= 0 && combatantIndex <= 3);
    return isPartyMember ? combatantIndex + 0xf2 : combatantIndex + 0x36;
}
