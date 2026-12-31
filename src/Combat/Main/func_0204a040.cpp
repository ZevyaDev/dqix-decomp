#include <globaldefs.h>

// USA: GetCombatantPendingFaceTargetIndex_0204a040
extern "C" ARM int GetCombatantPendingFaceTargetIndex_0204a040(unsigned char* combatant) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    return battleState != 0 ? battleState[0x6c] : 0xff;
}
