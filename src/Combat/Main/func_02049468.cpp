#include <globaldefs.h>

// USA: GetCombatantTarget_02049468
extern "C" ARM int GetCombatantTarget_02049468(unsigned char* combatant) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    return battleState != 0 ? battleState[0x4c] : 0xff;
}
