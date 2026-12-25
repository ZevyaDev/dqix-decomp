#include <globaldefs.h>

// USA: FindCombatantEntry_ov025_021e1010
extern "C" ARM void* FindCombatantEntry_ov025_021e1010(unsigned char* combatants, int combatantCount, int combatantIndex) {
    for (int i = 0; i < combatantCount; i++) {
        unsigned char* combatantEntry = combatants + i*0xc;
        if (combatantIndex == combatantEntry[0]) {
            return combatantEntry;
        }
    }
    return 0;
}
