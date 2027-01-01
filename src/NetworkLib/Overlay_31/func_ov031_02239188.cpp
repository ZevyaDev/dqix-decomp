#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern unsigned short* gDownloadPlayState_ov031_02290d14;
unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);

// USA: GetDownloadPlayChildState_ov031_02239188
extern "C" ARM int GetDownloadPlayChildState_ov031_02239188(int childId) {
    unsigned int priorState = DisableIRQInterrupts();
    unsigned short childBit = 1 << childId;
    if (!(gDownloadPlayState_ov031_02290d14[1] & childBit)) {
        SetIRQInterruptState(priorState);
        return 0;
    }
    unsigned short stateAndChildMasks[7];
    VectorizedInvertedMemcpy(gDownloadPlayState_ov031_02290d14, stateAndChildMasks, 0xe);
    SetIRQInterruptState(priorState);
    if (stateAndChildMasks[2] & childBit) return 2;
    if (stateAndChildMasks[3] & childBit) return 3;
    if (stateAndChildMasks[4] & childBit) return 4;
    if (stateAndChildMasks[5] & childBit) return 5;
    if (stateAndChildMasks[6] & childBit) return 6;
    return 1;
}
