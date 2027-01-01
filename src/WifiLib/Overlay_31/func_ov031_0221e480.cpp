#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0224b070_2 {
    unsigned char unknown_0_[0x18];
    unsigned int localIPAddress_18_;
    unsigned int subnetMask_1c_;
    unsigned int gatewayIPAddress_20_;
};

extern Struct_ov031_0224b070_2 gAOSSSocketAndReportedProgress_ov031_0224b070;
extern unsigned char gAOSSIPStackSettings_ov031_0224b078[0x58];
extern int gLocalIPAddress_ov031_0224c9d0;
extern "C" unsigned int SwapBytes32_ov031_0221e5d0(unsigned int);
extern "C" int StartIPStack_ov031_0220764c(void*);

// USA: func_ov031_0221e480
extern "C" THUMB int func_ov031_0221e480(unsigned int arg0, unsigned int arg1, unsigned int arg2) {
    gAOSSSocketAndReportedProgress_ov031_0224b070.localIPAddress_18_ = SwapBytes32_ov031_0221e5d0(arg0);
    gAOSSSocketAndReportedProgress_ov031_0224b070.subnetMask_1c_ = SwapBytes32_ov031_0221e5d0(arg1);
    gAOSSSocketAndReportedProgress_ov031_0224b070.gatewayIPAddress_20_ = SwapBytes32_ov031_0221e5d0(arg2);
    if (StartIPStack_ov031_0220764c(gAOSSIPStackSettings_ov031_0224b078) < 0) return -1;
    if (gLocalIPAddress_ov031_0224c9d0 == 0) do {
        SleepCurrentContext(100);
    } while (gLocalIPAddress_ov031_0224c9d0 == 0);
    return 0;
}
