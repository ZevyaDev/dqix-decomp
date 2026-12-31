#include <globaldefs.h>

// USA: HasCombatantSidestepStepsLeft_02049afc
extern "C" ARM int HasCombatantSidestepStepsLeft_02049afc(unsigned char* combatant) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    if (battleState == 0) {
        return 0;
    }
    return battleState[0x4f] != 0;
}
