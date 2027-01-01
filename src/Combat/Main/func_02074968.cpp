#include <globaldefs.h>

// USA: GetSleepRecoveryChance_02074968
extern "C" ARM float GetSleepRecoveryChance_02074968(int isPartyMember) {
    return isPartyMember != 0 ? 1.0f : 0.5f;
}
