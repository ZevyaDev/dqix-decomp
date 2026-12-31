#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0224f670_20 {
    unsigned char unknown_0_[0xc];
    void (*pFree_c_)(void*);
    int unknown_10_;
    unsigned char unknown_14_[0x1c];
    void* pContextStack_30_;
    int unknown_34_;
    int unknown_38_;
    unsigned char unknown_3c_[0x28];
    int unknown_64_;
    unsigned char unknown_68_[0xc];
    int unknown_74_;
};

extern Struct_ov031_0224f670_20 gSimpleStartState_ov031_0224f670;
extern ProcessorContext gSimpleStartWorkerContext_ov031_0224f71c;
bool IsContextInactive(ProcessorContext* context);
extern "C" void ReportSimpleStartStatus_ov031_02222af0();
extern "C" int StopSimpleStartWireless_ov031_0221fb38();

// USA: func_ov031_02222a10
extern "C" THUMB int func_ov031_02222a10() {
    int var0;
    if (gSimpleStartState_ov031_0224f670.unknown_64_) {
        var0 = gSimpleStartState_ov031_0224f670.unknown_38_;
        gSimpleStartState_ov031_0224f670.unknown_10_ = 1;
        while (gSimpleStartState_ov031_0224f670.unknown_38_ >= 1 && gSimpleStartState_ov031_0224f670.unknown_38_ <= 5) {
            SleepCurrentContext(100);
        }
        SleepCurrentContext(500);
        if (!IsContextInactive(&gSimpleStartWorkerContext_ov031_0224f71c)) {
            do {
                MarkContextReadyAndSwitch(&gSimpleStartWorkerContext_ov031_0224f71c);
                AwaitContextCompletion(&gSimpleStartWorkerContext_ov031_0224f71c);
            } while (!IsContextInactive(&gSimpleStartWorkerContext_ov031_0224f71c));
        }
        if (gSimpleStartState_ov031_0224f670.pContextStack_30_) {
            gSimpleStartState_ov031_0224f670.pFree_c_(gSimpleStartState_ov031_0224f670.pContextStack_30_);
            gSimpleStartState_ov031_0224f670.pContextStack_30_ = 0;
        }
        gSimpleStartState_ov031_0224f670.unknown_64_ = 0;
        if (var0 != gSimpleStartState_ov031_0224f670.unknown_38_) ReportSimpleStartStatus_ov031_02222af0();
    }
    if (gSimpleStartState_ov031_0224f670.unknown_74_ > 0) {
        int var1 = StopSimpleStartWireless_ov031_0221fb38();
        gSimpleStartState_ov031_0224f670.unknown_74_ = 0;
        return var1;
    }
    return -10;
}
