#include <globaldefs.h>

// USA: PopPendingJoinMember_ov000_0215fad4
extern "C" ARM int PopPendingJoinMember_ov000_0215fad4(unsigned char* battle) {
    if (battle[0x8e47] == 0) {
        return -1;
    }
    unsigned char pendingIndex = --battle[0x8e47];
    unsigned char* pendingSlotBase = battle + pendingIndex;
    return pendingSlotBase[0x8e44];
}
