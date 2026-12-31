#include <globaldefs.h>

// USA: GetCombatantFacedTargetIndex_020494a0
extern "C" ARM int GetCombatantFacedTargetIndex_020494a0(unsigned char* combatant) {
    unsigned char* battleState = *(unsigned char**)(combatant + 0x13c);
    unsigned char targetIndex;
    if (battleState == 0) {
        return 0xff;
    }
    targetIndex = battleState[0x4c];
    if (targetIndex == 0xff) {
        targetIndex = battleState[0x4d];
    }
    return targetIndex;
}
