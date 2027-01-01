#include <globaldefs.h>

int DisableIRQInterrupts();
void SetIRQInterruptState(int);

struct Struct_ov031_0224f670_10 {
    char unknown_0_[0x68];
    int writeIndex_68_;
    int readIndex_6c_;
};

extern Struct_ov031_0224f670_10 gSimpleStartState_ov031_0224f670;
extern int gSimpleStartWirelessEvents_ov031_0224f6f4[4];

// USA: func_ov031_0221f9f8
extern "C" THUMB void func_ov031_0221f9f8() {
    int var0 = DisableIRQInterrupts();
    gSimpleStartState_ov031_0224f670.writeIndex_68_ = 0;
    gSimpleStartState_ov031_0224f670.readIndex_6c_ = 0;
    int var1 = 0;
    int* var2 = gSimpleStartWirelessEvents_ov031_0224f6f4;
    do {
        var1++;
        *var2++ = 0;
    } while (var1 < 4);
    SetIRQInterruptState(var0);
}
