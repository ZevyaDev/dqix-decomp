#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_02163894_30524 = 0x792c };
#else
enum { Enum_ov000_02163894_30524 = 0x773c };
#endif
#include "Util/Random.h"

// USA: ShuffleDelayedStartAnimations_ov000_02163894
extern "C" ARM void ShuffleDelayedStartAnimations_ov000_02163894(char* battleScene) {
    int filledSlotCount = 0;
    for (int i = 0; i < 4; i++) {
        if (*(signed char*)(battleScene + Enum_ov000_02163894_30524 + i) >= 0) {
            filledSlotCount++;
        }
    }
    if (filledSlotCount <= 1) {
        return;
    }
    int swapLimit = NextRandomBetween(GetBTRandom(), 2, 10);
    for (int i = 1; i < swapLimit; i++) {
        int slotIndex = i % filledSlotCount;
        signed char firstMemberIndex = *(signed char*)(battleScene + Enum_ov000_02163894_30524);
        *(signed char*)(battleScene + Enum_ov000_02163894_30524) = *(signed char*)(battleScene + Enum_ov000_02163894_30524 + slotIndex);
        *(signed char*)(battleScene + Enum_ov000_02163894_30524 + slotIndex) = firstMemberIndex;
    }
}
