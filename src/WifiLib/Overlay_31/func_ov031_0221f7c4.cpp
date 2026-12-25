#include <globaldefs.h>

struct Struct_ov031_0224f670_4 {
    int unknown_0_[11];
    int unknown_2c_;
};

extern Struct_ov031_0224f670_4 gSimpleStartState_ov031_0224f670;
extern "C" int DisconnectFromAccessPoint_ov031_0220d214(void);
int DisableIRQInterrupts();
int SetIRQInterruptState(int);

// USA: func_ov031_0221f7c4
extern "C" THUMB int func_ov031_0221f7c4(void) {
    int var0 = DisableIRQInterrupts();
    if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 7) {
        if (DisconnectFromAccessPoint_ov031_0220d214() == 3) {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = 4;
            SetIRQInterruptState(var0);
            return 1;
        }
    }
    SetIRQInterruptState(var0);
    return 0;
}
