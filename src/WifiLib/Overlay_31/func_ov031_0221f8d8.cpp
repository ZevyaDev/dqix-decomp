#include <globaldefs.h>
#include <NitroSDK/Interrupts.h>

struct Struct_ov031_0221f8d8 {
    int dmaChannel_0_;
    unsigned char* pFoundAccessPointList_4_;
    unsigned int foundAccessPointListSize_8_;
    int unknown_c_;
};

struct Struct_ov031_0224f670_7 {
    char unknown_0_[8];
    Struct_ov031_0221f8d8* pStartSettings_8_;
    char unknown_c_[0x1c];
    unsigned char* pCipherSettings_28_;
    int unknown_2c_;
    char unknown_30_[0xc];
    void* pAccessPointConnection_3c_;
    char unknown_40_[0xc];
    void* pAccessPoint_4c_;
};

extern Struct_ov031_0224f670_7 gSimpleStartState_ov031_0224f670;
extern int gSimpleStartWirelessCallback_ov031_0224f6f0;
extern "C" int InitAccessPointConnection_ov031_0220c970(void* connectionBuffer, unsigned int bufferSize);
extern "C" int StartAccessPointWireless_ov031_0220cae0(Struct_ov031_0221f8d8* startSettings, void (*callback)());
extern "C" void func_ov031_0221f324();

// USA: func_ov031_0221f8d8
extern "C" THUMB int func_ov031_0221f8d8(int arg0, unsigned char* arg1, unsigned int arg2) {
    int var0 = DisableIRQInterrupts();
    Struct_ov031_0221f8d8* var1 = (Struct_ov031_0221f8d8*)(((unsigned int)arg1 + 0x63) & ~3);
    unsigned int var2 = (unsigned int)var1 + 0x2f;
    gSimpleStartState_ov031_0224f670.pCipherSettings_28_ = arg1;
    gSimpleStartState_ov031_0224f670.pStartSettings_8_ = var1;
    var2 &= ~0x1f;
    gSimpleStartState_ov031_0224f670.pAccessPointConnection_3c_ = (void*)var2;
    var2 = (var2 + 0x231f) & ~0x1f;
    gSimpleStartState_ov031_0224f670.pAccessPoint_4c_ = (void*)var2;
    var2 = (var2 + 0xdf) & ~0x1f;
    var1->pFoundAccessPointList_4_ = (unsigned char*)var2;
    gSimpleStartState_ov031_0224f670.pStartSettings_8_->foundAccessPointListSize_8_ = arg1 + arg2 - gSimpleStartState_ov031_0224f670.pStartSettings_8_->pFoundAccessPointList_4_;
    gSimpleStartState_ov031_0224f670.pStartSettings_8_->unknown_c_ = 0;
    gSimpleStartState_ov031_0224f670.pStartSettings_8_->dmaChannel_0_ = 3;
    gSimpleStartWirelessCallback_ov031_0224f6f0 = arg0;
    if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 0) {
        if (InitAccessPointConnection_ov031_0220c970(gSimpleStartState_ov031_0224f670.pAccessPointConnection_3c_, 0x2300) != 0) {
            SetIRQInterruptState(var0);
            return 0;
        }
        gSimpleStartState_ov031_0224f670.unknown_2c_ = 1;
    }
    if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 1) {
        if (StartAccessPointWireless_ov031_0220cae0(gSimpleStartState_ov031_0224f670.pStartSettings_8_, func_ov031_0221f324) != 3) {
            SetIRQInterruptState(var0);
            return 0;
        }
        gSimpleStartState_ov031_0224f670.unknown_2c_ = 4;
        SetIRQInterruptState(var0);
        return 1;
    }
    SetIRQInterruptState(var0);
    return 0;
}
