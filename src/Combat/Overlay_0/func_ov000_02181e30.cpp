#include <globaldefs.h>

extern "C" int CollectActionCombatantIndex_ov000_021818e0(int mode, int index, void* record, int* indices);

// USA: CollectFirstTargetCombatantIndex_ov000_02181e30
extern "C" ARM int CollectFirstTargetCombatantIndex_ov000_02181e30(int arg0, void* action, int* indices) {
    return CollectActionCombatantIndex_ov000_021818e0(0, 0, action, indices);
}
