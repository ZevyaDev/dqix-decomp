#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern int gAccessPointConnection_ov031_0224e53c;

// USA: GetAccessPointConnectionState_ov031_0220d540
extern "C" ARM int GetAccessPointConnectionState_ov031_0220d540(void) {
    int priorState = DisableIRQInterrupts();
    int state = 0;
    if (gAccessPointConnection_ov031_0224e53c != 0) {
        state = *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x260);
    }
    SetIRQInterruptState(priorState);
    return state;
}
