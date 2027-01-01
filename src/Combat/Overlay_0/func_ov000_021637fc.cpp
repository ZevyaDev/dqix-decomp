#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_021637fc_828 = 0x12c, Enum_ov000_021637fc_29696 = 0x7800, Enum_ov000_021637fc_30528 = 0x7930 };
#else
enum { Enum_ov000_021637fc_828 = 0x33c, Enum_ov000_021637fc_29696 = 0x7400, Enum_ov000_021637fc_30528 = 0x7740 };
#endif
#include "Util/Random.h"

// USA: QueueDelayedStartAnimation_ov000_021637fc
extern "C" ARM int QueueDelayedStartAnimation_ov000_021637fc(void* battleScene, int partyMemberIndex) {
    int i;
    signed char previousDelay;
    char* partyMemberIndices;
    if (partyMemberIndex < 0 || partyMemberIndex >= 4) {
        return 0;
    }
    partyMemberIndices = (char*)battleScene + Enum_ov000_021637fc_828;
    previousDelay = -1;
    i = 0;
    partyMemberIndices = partyMemberIndices + Enum_ov000_021637fc_29696;
    while (i < 4) {
        signed char slotMemberIndex = partyMemberIndices[i];
        if (slotMemberIndex < 0) {
            int delay;
            struct Random* random;
            partyMemberIndices[i] = (char)partyMemberIndex;
            random = GetBTRandom();
            if (previousDelay < 0) {
                delay = 0;
            } else {
                delay = previousDelay + NextRandomBetween(random, 3, 10);
            }
            *((char*)battleScene + i + Enum_ov000_021637fc_30528) = (char)delay;
            return 1;
        }
        previousDelay = *((char*)battleScene + i + Enum_ov000_021637fc_30528);
        i++;
    }
    return 0;
}
