#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);

// USA: ClearFoundAccessPointList_ov031_0220eadc
extern "C" ARM void ClearFoundAccessPointList_ov031_0220eadc(void) {
    int priorState = DisableIRQInterrupts();
    int connection = GetAccessPointConnection_ov031_0220d60c();
    if (connection == 0) {
        SetIRQInterruptState(priorState);
        return;
    }
    char* listFields = (char*)connection + 0x2000;
    void* foundAccessPointList = *(void**)(listFields + 0x270);
    if (foundAccessPointList != NULL) {
        int foundAccessPointListSize = *(int*)(listFields + 0x274);
        if (foundAccessPointListSize > 0) {
            VectorizedMemset(foundAccessPointList, 0, foundAccessPointListSize);
        }
    }
    SetIRQInterruptState(priorState);
}
