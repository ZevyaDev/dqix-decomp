#include <globaldefs.h>

extern "C" int CollectActionCombatantIndex_ov000_021818e0(int mode, int index, void* record, int* indices);

// USA: CollectFirstActionActorCombatantIndex_ov000_02181d4c
extern "C" ARM int CollectFirstActionActorCombatantIndex_ov000_02181d4c(int battle, void* action, int* indices) {
    return CollectActionCombatantIndex_ov000_021818e0(1, 0, action, indices);
}
