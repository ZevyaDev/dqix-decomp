#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/Interrupts.h"

#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


struct Struct_ov031_0224f670_6 {
    char unknown_0_[0x28];
    void* pCipherSettings_28_;
    int state_2c_;
    char unknown_30_[0x1c];
    void* pAccessPoint_4c_;
    char unknown_50_[8];
    int connectFlags_58_;
};
extern Struct_ov031_0224f670_6 gSimpleStartState_ov031_0224f670;
extern "C" void func_020ca408(void*, void*, int);
extern "C" THUMB int RequestSimpleStartWirelessIdle_ov031_0221f630();
extern "C" int ConnectToAccessPoint_ov031_0220d010(void*, void*, int);

// USA: RequestSimpleStartAccessPointConnection_ov031_0221f854
extern "C" THUMB int RequestSimpleStartAccessPointConnection_ov031_0221f854(void* accessPoint, void* cipherSettings, int connectFlags) {
    int priorState = DisableIRQInterrupts();
    gSimpleStartState_ov031_0224f670.connectFlags_58_ = connectFlags;
    if (cipherSettings) VectorizedInvertedMemcpy(cipherSettings, gSimpleStartState_ov031_0224f670.pCipherSettings_28_, 96);
    else VectorizedMemset(gSimpleStartState_ov031_0224f670.pCipherSettings_28_, 0, 96);
    func_020ca408(accessPoint, gSimpleStartState_ov031_0224f670.pAccessPoint_4c_, 192);
    if (RequestSimpleStartWirelessIdle_ov031_0221f630() == 1) {
        gSimpleStartState_ov031_0224f670.state_2c_ = 8;
        SetIRQInterruptState(priorState);
        return 1;
    }
    if (gSimpleStartState_ov031_0224f670.state_2c_ == 3 && ConnectToAccessPoint_ov031_0220d010(gSimpleStartState_ov031_0224f670.pAccessPoint_4c_, gSimpleStartState_ov031_0224f670.pCipherSettings_28_, gSimpleStartState_ov031_0224f670.connectFlags_58_) == 3) {
        gSimpleStartState_ov031_0224f670.state_2c_ = 8;
        SetIRQInterruptState(priorState);
        return 1;
    }
    SetIRQInterruptState(priorState);
    return 0;
}
