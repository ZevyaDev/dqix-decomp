#include <globaldefs.h>
#include "NitroSDK/IPC.h"
#include "NitroSDK/Cache.h"

extern "C" unsigned int func_ov031_0221b8b4(int, int, int);
extern "C" int RunNVRAMCommand_ov031_0221b284(int, int, int, int);
extern "C" void WaitByLoop(int);

// USA: WriteNVRAM_ov031_0221b780
extern "C" ARM int WriteNVRAM_ov031_0221b780(int nvramOffset, int size, int buffer) {
    while (IsIPCCommandHandlerRegistered(4, IPCSide_Arm7) == 0) {
    }
    SetArm9IPCCommandHandler(4, (IPCCommandHandler)func_ov031_0221b8b4);
    CleanCacheRange((const void*)buffer, size);
    for (;;) {
        int isWritten = RunNVRAMCommand_ov031_0221b284(2, nvramOffset, size, buffer);
        if (isWritten == 1) {
            return isWritten;
        }
        WaitByLoop(0x40000);
    }
}
