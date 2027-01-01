#include <globaldefs.h>

struct Struct_ov027_021dcc8c {
    char unknown_0_[0x50d];
    unsigned char unknown_50d_;
    char unknown_50e_[0x526 - 0x50e];
    unsigned short unknown_526_;
    char unknown_528_[0x5e4 - 0x528];
    unsigned int unknown_5e4_;
};

struct Struct_ov027_021e33e0_12 {
    char unknown_0_[0x8];
    Struct_ov027_021dcc8c *unknown_8_;
};

extern "C" void func_ov027_021dcc80(void);
extern Struct_ov027_021e33e0_12 gMultibootWireless_ov027_021e33e0;
unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int);
extern "C" unsigned int func_ov027_021dd55c(int);
extern "C" void FinishMultibootParentShutdown_ov027_021db4e0(int replyRecord);
extern "C" int ResetMultibootWirelessDriver_ov027_021dcc48(void);
extern "C" int IsMultibootWorkerStarted_ov027_021dd3b0(void);

// USA: BeginMultibootParentShutdown_ov027_021dcc8c
extern "C" ARM int BeginMultibootParentShutdown_ov027_021dcc8c(void) {
    int shutdownResult = 1;
    unsigned int priorState = DisableIRQInterrupts();
    Struct_ov027_021dcc8c *wirelessWork = gMultibootWireless_ov027_021e33e0.unknown_8_;
    if (wirelessWork->unknown_50d_ == 0) {
        FinishMultibootParentShutdown_ov027_021db4e0(0);
    } else if (wirelessWork->unknown_526_ == 0) {
        wirelessWork->unknown_5e4_ = 0;
        gMultibootWireless_ov027_021e33e0.unknown_8_->unknown_526_ = 1;
        if (IsMultibootWorkerStarted_ov027_021dd3b0()) {
            func_ov027_021dd55c((unsigned int)func_ov027_021dcc80);
            shutdownResult = 0;
        } else {
            shutdownResult = ResetMultibootWirelessDriver_ov027_021dcc48();
        }
    }
    SetIRQInterruptState(priorState);
    return shutdownResult;
}
