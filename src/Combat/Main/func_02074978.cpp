#include <globaldefs.h>

// USA: GetConfusionRecoveryChance_02074978
extern "C" ARM float GetConfusionRecoveryChance_02074978(int isPartyMember) {
    return isPartyMember != 0 ? 0.5f : 0.25f;
}
