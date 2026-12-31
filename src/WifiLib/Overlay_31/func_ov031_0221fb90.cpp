#include <globaldefs.h>
#include "NitroSDK/Timing.h"
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0221fb90 { unsigned char unknown_0_[0xc0]; };
struct Struct_ov031_0224f670_14 { unsigned char unknown_0_[0x10]; int isStopRequested_10_; unsigned char unknown_14_[4]; int accessPointIndex_18_; unsigned char unknown_1c_[4]; int isConnected_20_; int isIPStackStarted_24_; unsigned char unknown_28_[0x34]; Struct_ov031_0221fb90* pAccessPoints_5c_; };
struct Struct_ov031_0224b114 { unsigned char unknown_0_[0xc]; unsigned int deadline_c_; };
extern Struct_ov031_0224f670_14 gSimpleStartState_ov031_0224f670;
extern Struct_ov031_0224b114 gSimpleStartParameters_ov031_0224b114;
extern unsigned char gSimpleStartIPStackSettings_ov031_0224b128[];
extern "C" int RequestSimpleStartAccessPointConnection_ov031_0221f854(void*, void*, int);
extern "C" void func_ov031_0221fa88(int);
extern "C" unsigned int GetCurrentMilliseconds_ov031_02222870();
extern "C" void* DequeueSimpleStartWirelessEvent_ov031_0221fa20();
extern "C" int StartIPStack_ov031_0220764c(void*);

// USA: ConnectToSimpleStartNetwork_ov031_0221fb90
extern "C" THUMB int ConnectToSimpleStartNetwork_ov031_0221fb90() {
    int isWaiting = 1;
    int resultCode = -2;
    Struct_ov031_0221fb90* accessPoint = gSimpleStartState_ov031_0224f670.pAccessPoints_5c_ + gSimpleStartState_ov031_0224f670.accessPointIndex_18_;
    Alarm connectTimeoutAlarm;
    if (accessPoint == NULL) return 0;
    if (RequestSimpleStartAccessPointConnection_ov031_0221f854(accessPoint, 0, 0x30000) == 0) return -2;
    ZeroInitializeAlarm(&connectTimeoutAlarm);
    SetTimeout(&connectTimeoutAlarm, 0x3fec42ULL, (Alarm::PFNCompletion)func_ov031_0221fa88, (ProcessorContext**)18);
    do {
        if (GetCurrentMilliseconds_ov031_02222870() >= gSimpleStartParameters_ov031_0224b114.deadline_c_) { resultCode = -3; break; }
        if (gSimpleStartState_ov031_0224f670.isStopRequested_10_ != 0) { resultCode = -8; break; }
        SleepCurrentContext(10);
        int event = (int)DequeueSimpleStartWirelessEvent_ov031_0221fa20();
        if (event != 0) { do {
            switch (event) {
            case 4: case 5: case 18: case 19: break;
            case 12: isWaiting = 0; resultCode = 1; break;
            case 13:
                if (gSimpleStartState_ov031_0224f670.isStopRequested_10_ != 0) { isWaiting = 0; resultCode = -8; }
                else if (RequestSimpleStartAccessPointConnection_ov031_0221f854(accessPoint, 0, 0x30000) == 0) return resultCode;
                break;
            default: isWaiting = 0; break;
            }
            event = (int)DequeueSimpleStartWirelessEvent_ov031_0221fa20();
        } while (event != 0); }
    } while (isWaiting != 0);
    CancelAlarm(&connectTimeoutAlarm);
    while (DequeueSimpleStartWirelessEvent_ov031_0221fa20() != 0) {}
    if (resultCode > 0) {
        gSimpleStartState_ov031_0224f670.isConnected_20_ = 1;
        if (StartIPStack_ov031_0220764c(gSimpleStartIPStackSettings_ov031_0224b128) < 0) resultCode = -2;
        else gSimpleStartState_ov031_0224f670.isIPStackStarted_24_ = 1;
    }
    return resultCode;
}
