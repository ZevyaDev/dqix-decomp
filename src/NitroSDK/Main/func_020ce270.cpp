#include <globaldefs.h>
#include "NitroSDK/IPC.h"

void InitializeInterProcessorCommunication(void);
bool IsIPCCommandHandlerRegistered(int command, IPCSide side);
void SetArm9IPCCommandHandler(int command, IPCCommandHandler handler);
extern "C" void WaitByLoop(int);
extern "C" void HandlePowerControlReply_020ce308(unsigned int, unsigned int, unsigned int);

struct Struct_021117ec_3 {
    unsigned short unknown_0_;
    short unknown_2_;
    int unknown_4_;
    int unknown_8_;
    char unknown_c_[0x1c - 0xc];
    int isBusy_1c_;
    int pCallback_20_;
};

extern struct Struct_021117ec_3 gPowerControl_021117ec;

// USA: InitializePowerControl_020ce270
extern "C" ARM void InitializePowerControl_020ce270(void) {
    if (gPowerControl_021117ec.unknown_0_ != 0) return;
    gPowerControl_021117ec.unknown_0_ = 1;
    gPowerControl_021117ec.isBusy_1c_ = 0;
    gPowerControl_021117ec.pCallback_20_ = 0;
    InitializeInterProcessorCommunication();
    if (IsIPCCommandHandlerRegistered(8, IPCSide_Arm7) == 0) {
        do {
            WaitByLoop(0x64);
        } while (IsIPCCommandHandlerRegistered(8, IPCSide_Arm7) == 0);
    }
    SetArm9IPCCommandHandler(8, (IPCCommandHandler)HandlePowerControlReply_020ce308);
    int vblankCount = *(int*)0x27ffc3c;
    gPowerControl_021117ec.unknown_8_ = vblankCount;
    gPowerControl_021117ec.unknown_4_ = vblankCount;
}
