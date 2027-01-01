#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

extern "C" ARM int CalculateSocketMemorySize_ov031_0220547c(void* socketSettings);
extern "C" ARM void InitSocketFromSettings_ov031_02205524(void* socket, void* socketSettings);
extern "C" ARM void AddToSocketList_ov031_022070c8(void* socket);

typedef void* (*Type_01ff8300_2)(int size);
struct Struct_ov031_02205414 { char unknown_0_[0x18]; Type_01ff8300_2 pIPStackAllocateFunction_18_; };
extern Struct_ov031_02205414* gIPStackConfig_ov031_022496a4;

// USA: AllocateSocket_ov031_02205414
extern "C" ARM void* AllocateSocket_ov031_02205414(void* socketSettings) {
    int socketSize = CalculateSocketMemorySize_ov031_0220547c(socketSettings);
    void* socket;
    int priorState = DisableIRQInterrupts();
    socket = gIPStackConfig_ov031_022496a4->pIPStackAllocateFunction_18_(socketSize);
    if (socket != NULL) {
        VectorizedMemset(socket, 0, socketSize);
        InitSocketFromSettings_ov031_02205524(socket, socketSettings);
        AddToSocketList_ov031_022070c8(socket);
    }
    SetIRQInterruptState(priorState);
    return socket;
}
