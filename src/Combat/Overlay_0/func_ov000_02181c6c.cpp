#include <globaldefs.h>

struct Struct_ov000_02181c6c_2 {
    char unknown_0_[0x20];
    unsigned short combatantIndex_20_;
    char unknown_22_[0xe];
    struct Struct_ov000_02181c6c_2* pNext_30_;
};
struct Struct_ov000_02181c6c {
    char unknown_0_[0x10];
    struct Struct_ov000_02181c6c_2* pFirstActor_10_;
};

// USA: CollectActionActorCombatantIndices_ov000_02181c6c
extern "C" ARM int CollectActionActorCombatantIndices_ov000_02181c6c(void* battle, struct Struct_ov000_02181c6c* action, int* indices) {
    struct Struct_ov000_02181c6c_2* actor = action->pFirstActor_10_;
    int count = 0;
    while (actor) {
        indices[count] = actor->combatantIndex_20_;
        actor = actor->pNext_30_;
        count++;
    }
    return count;
}
