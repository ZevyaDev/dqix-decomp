#include <globaldefs.h>

struct Struct_ov031_0224f670_5 {
    int unknown_0_[11];
    int state_2c_;
};

extern Struct_ov031_0224f670_5 gSimpleStartState_ov031_0224f670;
extern "C" int StopAccessPointWireless_ov031_0220cce4(void);
extern "C" int RequestSimpleStartWirelessIdle_ov031_0221f630(void);
int DisableIRQInterrupts();
int SetIRQInterruptState(int);

// USA: RequestSimpleStartWirelessStop_ov031_0221f7fc
extern "C" THUMB int RequestSimpleStartWirelessStop_ov031_0221f7fc(void) {
    int priorState = DisableIRQInterrupts();
    if (gSimpleStartState_ov031_0224f670.state_2c_ == 3) {
        if (StopAccessPointWireless_ov031_0220cce4() != 3) {
            SetIRQInterruptState(priorState);
            return 0;
        }
        gSimpleStartState_ov031_0224f670.state_2c_ = 2;
        SetIRQInterruptState(priorState);
        return 1;
    }
    if (RequestSimpleStartWirelessIdle_ov031_0221f630() == 1) {
        gSimpleStartState_ov031_0224f670.state_2c_ = 2;
        SetIRQInterruptState(priorState);
        return 1;
    }
    SetIRQInterruptState(priorState);
    return 0;
}
