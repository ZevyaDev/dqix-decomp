#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

struct Struct_ov031_0221f26c {
    unsigned int dmaChannel_0_;
    unsigned int pFoundAccessPointList_4_;
    unsigned int foundAccessPointListSize_8_;
    unsigned int unknown_c_;
};
typedef void (*Type_01ff8300)();
struct Struct_ov031_0224f620_7 {
    unsigned int pAccessPointConnection_0_;
    unsigned int unknown_4_;
    Struct_ov031_0221f26c* pStartSettings_8_;
    char unknown_c_[0xc];
    int state_18_;
    void* pCallback_1c_;
    unsigned int pAccessPoint_20_;
    unsigned int pCipherSettings_24_;
};
extern Struct_ov031_0224f620_7 gAOSSWirelessState_ov031_0224f620;
extern "C" int InitAccessPointConnection_ov031_0220c970(unsigned int, unsigned int);
extern "C" int StartAccessPointWireless_ov031_0220cae0(Struct_ov031_0221f26c*, Type_01ff8300);
extern "C" void func_ov031_0221ecc8();

// USA: func_ov031_0221f26c
extern "C" THUMB int func_ov031_0221f26c(void* arg0, unsigned int arg1, unsigned int arg2) {
    int var0 = DisableIRQInterrupts();
    Struct_ov031_0221f26c* var1 = (Struct_ov031_0221f26c*)((arg1 + 0x53) & ~3u);
    gAOSSWirelessState_ov031_0224f620.pCipherSettings_24_ = arg1;
    gAOSSWirelessState_ov031_0224f620.pStartSettings_8_ = var1;
    unsigned int var2 = ((unsigned int)var1 + 0x2f) & ~31u;
    gAOSSWirelessState_ov031_0224f620.pAccessPointConnection_0_ = var2;
    var2 = (var2 + 0x231f) & ~31u;
    gAOSSWirelessState_ov031_0224f620.pAccessPoint_20_ = var2;
    var2 = (var2 + 0xdf) & ~31u;
    var1->pFoundAccessPointList_4_ = var2;
    gAOSSWirelessState_ov031_0224f620.pStartSettings_8_->foundAccessPointListSize_8_ = arg1 + arg2 - gAOSSWirelessState_ov031_0224f620.pStartSettings_8_->pFoundAccessPointList_4_;
    gAOSSWirelessState_ov031_0224f620.pStartSettings_8_->unknown_c_ = 0;
    gAOSSWirelessState_ov031_0224f620.pStartSettings_8_->dmaChannel_0_ = 3;
    gAOSSWirelessState_ov031_0224f620.pCallback_1c_ = arg0;
    if (gAOSSWirelessState_ov031_0224f620.state_18_ == 0) {
        if (InitAccessPointConnection_ov031_0220c970(gAOSSWirelessState_ov031_0224f620.pAccessPointConnection_0_, 0x2300) != 0) {
            SetIRQInterruptState(var0);
            return 0;
        }
        gAOSSWirelessState_ov031_0224f620.state_18_ = 1;
    }
    if (gAOSSWirelessState_ov031_0224f620.state_18_ == 1) {
        if (StartAccessPointWireless_ov031_0220cae0(gAOSSWirelessState_ov031_0224f620.pStartSettings_8_, func_ov031_0221ecc8) != 3) {
            SetIRQInterruptState(var0);
            return 0;
        }
        gAOSSWirelessState_ov031_0224f620.state_18_ = 4;
        SetIRQInterruptState(var0);
        return 1;
    }
    SetIRQInterruptState(var0);
    return 0;
}
