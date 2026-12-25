#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/WirelessScanDescriptor.h"

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);

// USA: GetFoundAccessPointDescription_ov031_0220ec04
extern "C" ARM Struct_ov031_0220ec04_3* GetFoundAccessPointDescription_ov031_0220ec04(int accessPointIndex) {
    int priorState = DisableIRQInterrupts();
    int connection = GetAccessPointConnection_ov031_0220d60c();
    if (connection == 0) {
        SetIRQInterruptState(priorState);
        return 0;
    }
    Struct_ov031_0220ec04_2* listEntry = func_ov031_0220ee50(accessPointIndex);
    if (listEntry == 0) {
        SetIRQInterruptState(priorState);
        return 0;
    }
    SetIRQInterruptState(priorState);
    return &listEntry->description_10_;
}
