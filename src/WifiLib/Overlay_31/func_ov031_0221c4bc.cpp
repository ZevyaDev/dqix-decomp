#include <globaldefs.h>

struct Struct_ov031_0221c4bc {
    unsigned int unknown_0_;
    unsigned short deviceNameLength_4_;
    unsigned char deviceName_6_[256];
    short connectAttemptLimit_106_;
    short connectRetryDelay_108_;
    short messageAttemptLimit_10a_;
    short messageRetryDelay_10c_;
    short replyTimeout_10e_;
    unsigned char unknown_110_[6];
    unsigned char resultCode_116_;
};
struct Struct_ov031_0224e6e0_2 {
    unsigned char unknown_0_[0x14];
    void* pPacketBuffer_14_;
};
typedef void (*Type_ov031_0221c49c)(int);
typedef void (*Type_ov031_0221c49c_2)(int);
extern Type_ov031_0221c49c gAOSSAllocatorProcs_ov031_0224f4c0;
extern Type_ov031_0221c49c_2 data_ov031_0224f4cc;
extern Struct_ov031_0224e6e0_2 gAOSSSession_ov031_0224e6e0;
extern int gAOSSSocketAndReportedProgress_ov031_0224b070;
extern "C" void AllocateAOSSMemory_ov031_0221c49c(int);
extern "C" void FreeAOSSMemory_ov031_0221c4ac(int);
extern "C" int ReportAOSSProgress_ov031_0221d384(int);
extern "C" int RunAOSSSession_ov031_0221c5ac(Struct_ov031_0221c4bc*);
extern "C" void FreeAOSSSearchAndConnectResults_ov031_0221cfdc(void);
extern "C" int CloseAOSSSocket_ov031_0221e5c8(void*);

static inline void* inline_ov031_0221c4bc(int arg0) {
    typedef void* (*Type_ov031_0221c49c_3)(int);
    Type_ov031_0221c49c_3 var0 = (Type_ov031_0221c49c_3)AllocateAOSSMemory_ov031_0221c49c;
    return var0(arg0);
}

// USA: func_ov031_0221c4bc
extern "C" THUMB int func_ov031_0221c4bc(Struct_ov031_0221c4bc* arg0) {
    int var0;
    if (arg0->connectAttemptLimit_106_ == 0 || arg0->connectAttemptLimit_106_ < -1 ||
        arg0->connectRetryDelay_108_ < -1 || arg0->messageAttemptLimit_10a_ == 0 ||
        arg0->messageAttemptLimit_10a_ < -1 || arg0->messageRetryDelay_10c_ < -1 ||
        arg0->replyTimeout_10e_ < -1 || arg0->deviceNameLength_4_ == 0 ||
        arg0->deviceNameLength_4_ > 256 || arg0->deviceName_6_[arg0->deviceNameLength_4_ - 1] != 0)
        var0 = -1;
    else
        var0 = 0;
    if (gAOSSAllocatorProcs_ov031_0224f4c0 == 0 || data_ov031_0224f4cc == 0)
        var0 = -1;
    if (var0 == -1) {
        arg0->resultCode_116_ = 15;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    gAOSSSession_ov031_0224e6e0.pPacketBuffer_14_ = inline_ov031_0221c4bc(0x5f8);
    if (gAOSSSession_ov031_0224e6e0.pPacketBuffer_14_ == 0) {
        arg0->resultCode_116_ = 15;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    ReportAOSSProgress_ov031_0221d384(-1);
    int var1 = RunAOSSSession_ov031_0221c5ac(arg0);
    FreeAOSSMemory_ov031_0221c4ac((int)gAOSSSession_ov031_0224e6e0.pPacketBuffer_14_);
    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
    if (gAOSSSocketAndReportedProgress_ov031_0224b070 != -1)
        CloseAOSSSocket_ov031_0221e5c8((void*)gAOSSSocketAndReportedProgress_ov031_0224b070);
    return var1;
}
