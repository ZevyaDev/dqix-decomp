#include <globaldefs.h>

extern "C" int FindBACTEntryById_ov000_02169a58(void* bactEntry);

// USA: FindCombatantBACTEntry_02048ab4
extern "C" ARM int FindCombatantBACTEntry_02048ab4(void* combatant, int) {
    void* battleState = *(void**)((char*)combatant + 0x13c);
    if (battleState == NULL) return 0;
    void* firstBACTEntry = *(void**)battleState;
    if (firstBACTEntry == NULL) return 0;
    return FindBACTEntryById_ov000_02169a58(firstBACTEntry);
}
