#include <globaldefs.h>

extern "C" int CollectBACTEntriesByActionId_ov000_02169aa4(void* entry);

// USA: CollectCombatantBACTEntries_02048ae0
extern "C" ARM int CollectCombatantBACTEntries_02048ae0(void* combatant, int, void*, int) {
    void* battleState = *(void**)((char*)combatant + 0x13c);
    if (battleState == NULL) return 0;
    void* firstBACTEntry = *(void**)battleState;
    if (firstBACTEntry == NULL) return 0;
    return CollectBACTEntriesByActionId_ov000_02169aa4(firstBACTEntry);
}
