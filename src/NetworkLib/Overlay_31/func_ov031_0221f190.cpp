#include <globaldefs.h>
#include <NitroSDK/Interrupts.h>

struct Struct_ov031_0224e6e0 {
    unsigned char unknown_0_[0x18];
    int unknown_18_;
};

extern Struct_ov031_0224e6e0 gAOSSWirelessState_ov031_0224f620;
extern "C" int StopAccessPointWireless_ov031_0220cce4();
extern "C" int RequestAOSSWirelessIdle_ov031_0221ef80();

// USA: RequestAOSSWirelessStop_ov031_0221f190
extern "C" THUMB int RequestAOSSWirelessStop_ov031_0221f190() {
    int priorState = DisableIRQInterrupts();
    if (gAOSSWirelessState_ov031_0224f620.unknown_18_ == 3) {
        if (StopAccessPointWireless_ov031_0220cce4() != 3) {
            SetIRQInterruptState(priorState);
            return 0;
        }
        gAOSSWirelessState_ov031_0224f620.unknown_18_ = 2;
        SetIRQInterruptState(priorState);
        return 1;
    }
    if (RequestAOSSWirelessIdle_ov031_0221ef80() == 1) {
        gAOSSWirelessState_ov031_0224f620.unknown_18_ = 2;
        SetIRQInterruptState(priorState);
        return 1;
    }
    SetIRQInterruptState(priorState);
    return 0;
}
