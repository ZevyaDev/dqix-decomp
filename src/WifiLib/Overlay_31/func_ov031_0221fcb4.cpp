#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0224f670_15 { char unknown_0_[0x20]; int isConnected_20_; int isIPStackStarted_24_; };
extern Struct_ov031_0224f670_15 gSimpleStartState_ov031_0224f670;
extern "C" int func_ov031_0221f7c4();
extern "C" void* DequeueSimpleStartWirelessEvent_ov031_0221fa20();
extern "C" int ShutdownIPStack_ov031_022077c0();

// USA: DisconnectFromSimpleStartNetwork_ov031_0221fcb4
extern "C" THUMB void DisconnectFromSimpleStartNetwork_ov031_0221fcb4() {
    bool isWaiting = true;
    if (gSimpleStartState_ov031_0224f670.isConnected_20_ != 0) {
        if (func_ov031_0221f7c4() != 0) {
            do {
                SleepCurrentContext(10);
                int event = (int)DequeueSimpleStartWirelessEvent_ov031_0221fa20();
                if (event != 0) do {
                    switch (event) {
                    case 4: case 5: break;
                    case 14: isWaiting = false; break;
                    default: isWaiting = false; break;
                    }
                    event = (int)DequeueSimpleStartWirelessEvent_ov031_0221fa20();
                } while (event != 0);
            } while (isWaiting != 0);
        }
        gSimpleStartState_ov031_0224f670.isConnected_20_ = 0;
    }
    if (gSimpleStartState_ov031_0224f670.isIPStackStarted_24_ != 0) {
        gSimpleStartState_ov031_0224f670.isIPStackStarted_24_ = 0;
        ShutdownIPStack_ov031_022077c0();
    }
}
