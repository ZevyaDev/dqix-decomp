#include <globaldefs.h>

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);

// USA: CollectAllPartyCombatantIndices_ov000_02181cbc
extern "C" ARM void CollectAllPartyCombatantIndices_ov000_02181cbc(int battle, int arg1, int* outIndices) {
    short indices[4];
    battle = CollectPartyCombatantIndices_ov000_0215e9fc(battle, indices, 4, 0);
    for (int i = 0; i < battle; i++) {
        outIndices[i] = indices[i];
    }
}
