#include <globaldefs.h>

extern "C" void CollectActionSideCombatantIndices_ov000_0218177c(void* battle, int action, int isFromActor, int isSameSide, int outIndices);

// USA: CollectTargetSideCombatantIndices_ov000_02181a74
extern "C" ARM void CollectTargetSideCombatantIndices_ov000_02181a74(void* battle, int action, int outIndices) {
    CollectActionSideCombatantIndices_ov000_0218177c(battle, action, 0, 1, outIndices);
}
