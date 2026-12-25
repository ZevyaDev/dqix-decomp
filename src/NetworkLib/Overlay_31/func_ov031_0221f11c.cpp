#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

struct Struct_ov031_0224f620_4 {
    unsigned char unknown_0_[0x18];
    int unknown_18_;
};
extern Struct_ov031_0224f620_4 gAOSSWirelessState_ov031_0224f620;
extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);

// USA: func_ov031_0221f11c
extern "C" THUMB int func_ov031_0221f11c() {
    int var0 = DisableIRQInterrupts();
    if (gAOSSWirelessState_ov031_0224f620.unknown_18_ == 5) {
        if (StartOrStopAccessPointSearch_ov031_0220cdd4(0, 0, 0) == 3) {
            gAOSSWirelessState_ov031_0224f620.unknown_18_ = 4;
            SetIRQInterruptState(var0);
            return 1;
        }
    }
    SetIRQInterruptState(var0);
    return 0;
}
