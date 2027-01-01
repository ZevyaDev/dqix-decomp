#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
extern char* gAccessPointConnection_ov031_0224e53c;

// USA: MergeAccessPointOptionFlags_ov031_0220d570
extern "C" ARM int MergeAccessPointOptionFlags_ov031_0220d570(int optionFlags) {
    int priorState = DisableIRQInterrupts();
    char* connection = gAccessPointConnection_ov031_0224e53c;
    unsigned int replacedMask = 0;
    int priorFlags = *(int*)(connection + 0x2000 + 0x264);
    if (connection == NULL) {
        SetIRQInterruptState(priorState);
        return 0;
    }
    if (optionFlags & 0x8000) {
        replacedMask |= 0x3ffe;
        if (!(optionFlags & 0x3ffe)) optionFlags |= 0xa082;
    }
    if (optionFlags & 0x20000) replacedMask |= 0x10000;
    if (optionFlags & 0x80000) replacedMask |= 0x40000;
    if (optionFlags & 0x200000) replacedMask |= 0x100000;
    if (optionFlags & 0x800000) replacedMask |= 0x400000;
    *(int*)(connection + 0x2000 + 0x264) = optionFlags | (priorFlags & ~replacedMask);
    SetIRQInterruptState(priorState);
    return priorFlags;
}
