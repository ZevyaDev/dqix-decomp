#include <globaldefs.h>

struct ActionActor_ov000_02160094 {
    char unknown_0_[0x30];
    struct ActionActor_ov000_02160094* pNext_30_;
};

struct BattleAction_ov000_0215440c_2 {
    char unknown_0_[8];
    unsigned char actorCount_8_;
    char unknown_9_[7];
    struct ActionActor_ov000_02160094* pFirstActor_10_;
};
extern "C" struct ActionActor_ov000_02160094* GetActionActor_ov000_02160094(struct BattleAction_ov000_0215440c_2* action, int index);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" int CollectAllEnemyCombatantIndices_ov000_0215ec1c(void* battle, short* indices, int maxCount, int arg3);

// USA: CollectAllCombatantIndices_ov000_02181abc
extern "C" ARM int CollectAllCombatantIndices_ov000_02181abc(void* battle, struct BattleAction_ov000_0215440c_2* action, int* outIndices) {
    struct ActionActor_ov000_02160094* actor = GetActionActor_ov000_02160094(action, 0);
    short indices[16];
    int count;
    int i;
    if (actor == 0) {
        return 0;
    }
    count = 0;
    count = count + CollectPartyCombatantIndices_ov000_0215e9fc(battle, indices, 0x10, count);
    count = count + CollectAllEnemyCombatantIndices_ov000_0215ec1c(battle, indices + count, 0x10 - count, 0);
    for (i = 0; i < count; i++) {
        outIndices[i] = indices[i];
    }
    return count;
}
