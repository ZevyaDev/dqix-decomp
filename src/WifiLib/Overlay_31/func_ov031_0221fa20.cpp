#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

struct Struct_ov031_0224f670_11 {
    char unknown_0_[0x68];
    int writeIndex_68_;
    int readIndex_6c_;
};

extern Struct_ov031_0224f670_11 gSimpleStartState_ov031_0224f670;
extern void* gSimpleStartWirelessEvents_ov031_0224f6f4[4];

// USA: DequeueSimpleStartWirelessEvent_ov031_0221fa20
extern "C" THUMB void* DequeueSimpleStartWirelessEvent_ov031_0221fa20() {
    int priorState = DisableIRQInterrupts();
    int readIndex = gSimpleStartState_ov031_0224f670.readIndex_6c_;
    void* event;
    if (gSimpleStartState_ov031_0224f670.writeIndex_68_ == readIndex) {
        event = 0;
    } else {
        event = gSimpleStartWirelessEvents_ov031_0224f6f4[readIndex];
        gSimpleStartState_ov031_0224f670.readIndex_6c_ = readIndex + 1;
        if (gSimpleStartState_ov031_0224f670.readIndex_6c_ >= 4) gSimpleStartState_ov031_0224f670.readIndex_6c_ = 0;
    }
    SetIRQInterruptState(priorState);
    return event;
}
