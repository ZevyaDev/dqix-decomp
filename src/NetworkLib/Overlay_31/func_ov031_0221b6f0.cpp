#include <globaldefs.h>
#include "NitroSDK/IPC.h"
#include "NitroSDK/Cache.h"

extern "C" unsigned int func_ov031_0221b8b4(int, int, int);
extern "C" int RunNVRAMCommand_ov031_0221b284(int, int, unsigned short, int);
extern "C" void WaitByLoop(int);

// USA: ReadNVRAM_ov031_0221b6f0
extern "C" ARM int ReadNVRAM_ov031_0221b6f0(int nvramOffset, int size, int buffer) {
    InvalidateDataCacheRange((const void*)buffer, size);
    while (IsIPCCommandHandlerRegistered(4, IPCSide_Arm7) == 0) {
    }
    SetArm9IPCCommandHandler(4, (IPCCommandHandler)func_ov031_0221b8b4);
    for (;;) {
        if (RunNVRAMCommand_ov031_0221b284(1, nvramOffset, size, buffer) == 1) {
            break;
        }
        WaitByLoop(0x40000);
    }
    InvalidateDataCacheRange((const void*)buffer, size);
    return 1;
}
