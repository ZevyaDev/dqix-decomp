#include <globaldefs.h>

unsigned int DisableIRQInterrupts(void);
unsigned int SetIRQInterruptState(int mask);
extern "C" int func_020ce128(void);
extern "C" void func_020ce870(int arg0);

struct Struct_021117ec_6 {
    char unknown_0_[0x20];
    int pCallback_20_;
    int callbackArgument_24_;
    int pResult_28_;
};
extern struct Struct_021117ec_6 gPowerControl_021117ec;

// USA: func_020ce4e8
extern "C" ARM int func_020ce4e8(int arg0, int arg1, int arg2, int arg3, int arg4) {
    int var0 = DisableIRQInterrupts();
    if (func_020ce128() == 0) {
        SetIRQInterruptState(var0);
        return 1;
    }
    int var1 = (arg0 & 0xff) | 0x2006100;
    gPowerControl_021117ec.pCallback_20_ = arg3;
    gPowerControl_021117ec.callbackArgument_24_ = arg4;
    gPowerControl_021117ec.pResult_28_ = arg2;
    func_020ce870(var1);
    func_020ce870(0x1010000 | (arg1 & 0xffff));
    SetIRQInterruptState(var0);
    return 0;
}
