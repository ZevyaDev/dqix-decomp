#include <globaldefs.h>
#include "Graphics/AlphaTween.h"

struct Struct_02049fec;

// USA: GetCombatantTargetAlpha_02049fec
extern "C" ARM float GetCombatantTargetAlpha_02049fec(char* combatant) {
    char* battleState = *(char**)(combatant + 0x13c);
    if (battleState == NULL) return 0.0f;
    return ((AlphaTween*)((struct Struct_02049fec*)(battleState + 0x60)))->GetTarget();
}
