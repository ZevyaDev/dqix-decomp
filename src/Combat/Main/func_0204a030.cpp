#include <globaldefs.h>

// USA: SetCombatantPendingFaceTargetIndex_0204a030
extern "C" ARM void SetCombatantPendingFaceTargetIndex_0204a030(unsigned char* combatant, int targetObjectIndex) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    if (battleState != 0) {
        battleState[0x6c] = targetObjectIndex;
    }
}
