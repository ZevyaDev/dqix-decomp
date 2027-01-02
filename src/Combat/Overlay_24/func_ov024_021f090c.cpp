#include <globaldefs.h>

extern "C" int SelectPartyTargetsIfMostCanFallAsleep_ov024_021f0810(int, int, int, int, int);

// USA: SelectPartyTargetsIfMostCanFallAsleep_ov024_021f090c
extern "C" ARM int SelectPartyTargetsIfMostCanFallAsleep_ov024_021f090c(int targetSelector, int actorIndex, int actionData, int count, int targetIndices) {
    return SelectPartyTargetsIfMostCanFallAsleep_ov024_021f0810(targetSelector, actorIndex, actionData, count, targetIndices);
}
