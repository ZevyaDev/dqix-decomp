#include <globaldefs.h>

extern "C" int CollectAllEnemyCombatantIndices_ov000_0215ec1c(int battle, short* indices, int maxCount, int arg3);

// USA: CollectAllEnemyCombatantIndices_ov000_02181d04
extern "C" ARM void CollectAllEnemyCombatantIndices_ov000_02181d04(int battle, int arg1, int* outIndices) {
    short indices[12];
    battle = CollectAllEnemyCombatantIndices_ov000_0215ec1c(battle, indices, 12, 0);
    for (int i = 0; i < battle; i++) {
        outIndices[i] = indices[i];
    }
}
