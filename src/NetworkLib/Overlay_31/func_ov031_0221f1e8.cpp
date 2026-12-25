#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


struct Struct_ov031_0224f620_6 {
    char unknown_0_[0xc];
    int connectFlags_c_;
    char unknown_10_[8];
    int state_18_;
    int unknown_1c_;
    void* pAccessPoint_20_;
    void* pCipherSettings_24_;
};
extern Struct_ov031_0224f620_6 gAOSSWirelessState_ov031_0224f620;
extern "C" void func_020ca408(const void*, void*, unsigned int);
extern "C" int RequestAOSSWirelessIdle_ov031_0221ef80();
extern "C" int ConnectToAccessPoint_ov031_0220d010(void*, void*, int);

// USA: func_ov031_0221f1e8
extern "C" THUMB int func_ov031_0221f1e8(const void* arg0, const void* arg1, int arg2) {
    int var0 = DisableIRQInterrupts();
    gAOSSWirelessState_ov031_0224f620.connectFlags_c_ = arg2;
    if (arg1 != 0)
        VectorizedInvertedMemcpy(arg1, gAOSSWirelessState_ov031_0224f620.pCipherSettings_24_, 0x50);
    else
        VectorizedMemset(gAOSSWirelessState_ov031_0224f620.pCipherSettings_24_, 0, 0x50);
    func_020ca408(arg0, gAOSSWirelessState_ov031_0224f620.pAccessPoint_20_, 0xc0);
    if (RequestAOSSWirelessIdle_ov031_0221ef80() == 1) {
        gAOSSWirelessState_ov031_0224f620.state_18_ = 8;
        SetIRQInterruptState(var0);
        return 1;
    }
    if (gAOSSWirelessState_ov031_0224f620.state_18_ == 3 &&
        ConnectToAccessPoint_ov031_0220d010(gAOSSWirelessState_ov031_0224f620.pAccessPoint_20_, gAOSSWirelessState_ov031_0224f620.pCipherSettings_24_, gAOSSWirelessState_ov031_0224f620.connectFlags_c_) == 3) {
        gAOSSWirelessState_ov031_0224f620.state_18_ = 8;
        SetIRQInterruptState(var0);
        return 1;
    }
    SetIRQInterruptState(var0);
    return 0;
}
