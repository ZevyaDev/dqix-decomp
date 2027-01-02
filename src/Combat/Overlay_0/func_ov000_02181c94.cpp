#include <globaldefs.h>

struct Struct_ov000_02181c94_2 {
    char unknown_0_[0xe];
    short combatantIndex_e_;
    char unknown_10_[0x10];
    struct Struct_ov000_02181c94_2* pNext_20_;
};
struct Struct_ov000_02181c94 {
    char unknown_0_[0x14];
    struct Struct_ov000_02181c94_2* pFirstTarget_14_;
};

// USA: CollectActionTargetCombatantIndices_ov000_02181c94
extern "C" ARM int CollectActionTargetCombatantIndices_ov000_02181c94(void* battle, struct Struct_ov000_02181c94* action, int* indices) {
    struct Struct_ov000_02181c94_2* target = action->pFirstTarget_14_;
    int count = 0;
    while (target) {
        indices[count] = target->combatantIndex_e_;
        target = target->pNext_20_;
        count++;
    }
    return count;
}
