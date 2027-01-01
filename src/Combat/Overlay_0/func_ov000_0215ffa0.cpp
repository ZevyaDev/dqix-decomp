#include <globaldefs.h>

// USA: GetLatestTargetCombatantIndex_ov000_0215ffa0
extern "C" ARM short GetLatestTargetCombatantIndex_ov000_0215ffa0(void *target) {
    unsigned char *targetBytes = (unsigned char*)target;
    int lastSlot;
    unsigned char indexCount = targetBytes[0x17];
    lastSlot = indexCount - 1;
    if (indexCount > 3) lastSlot = 2;
    if (indexCount == 0) lastSlot = 0;
    return *(short*)((char*)targetBytes + lastSlot * 2 + 0xe);
}
