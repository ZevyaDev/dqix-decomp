#include <globaldefs.h>

// USA: IsCombatantMovingAlongPath_0204936c
extern "C" ARM int IsCombatantMovingAlongPath_0204936c(unsigned char* combatant) {
    int* battleState = *(int**)(combatant + 0x13c);
    if (battleState == 0) return 0;
    return (battleState[8] & 0x10) != 0;
}
