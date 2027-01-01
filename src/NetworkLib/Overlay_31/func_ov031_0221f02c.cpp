#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

struct Struct_ov031_0224f620_3 {
    int unknown_0_, searchFlags_4_, unknown_8_, unknown_c_;
    unsigned char* pAccessPointAddress_10_;
    unsigned char* pSSID_14_;
    int state_18_;
};

extern Struct_ov031_0224f620_3 gAOSSWirelessState_ov031_0224f620;
extern unsigned char gAOSSSearchAccessPointAddress_ov031_0224f648[6];
extern unsigned char gAOSSSearchSSID_ov031_0224f650[0x20];
extern unsigned char gDefaultAccessPointAddress_ov031_02245fb0[];
extern unsigned char gDefaultAccessPointSSID_ov031_02245fb8[];

extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);
extern "C" int RequestAOSSWirelessIdle_ov031_0221ef80(void);

// USA: StartAOSSAccessPointSearch_ov031_0221f02c
extern "C" THUMB int StartAOSSAccessPointSearch_ov031_0221f02c(const unsigned char* accessPointAddress, const unsigned char* ssid, int ssidLength,
                                         int searchFlags) {
    int priorState = DisableIRQInterrupts();
    int i;
    gAOSSWirelessState_ov031_0224f620.searchFlags_4_ = searchFlags;
    if (accessPointAddress != NULL) {
        for (i = 0; i < 6; i++) {
            gAOSSSearchAccessPointAddress_ov031_0224f648[i] = *accessPointAddress++;
        }
        gAOSSWirelessState_ov031_0224f620.pAccessPointAddress_10_ = gAOSSSearchAccessPointAddress_ov031_0224f648;
    } else {
        VectorizedMemset(gAOSSSearchAccessPointAddress_ov031_0224f648, 0xff, 6);
        gAOSSWirelessState_ov031_0224f620.pAccessPointAddress_10_ = gDefaultAccessPointAddress_ov031_02245fb0;
    }
    if (ssid != NULL && ssidLength > 0 && ssidLength <= 0x20) {
        for (i = 0; i < ssidLength; i++) {
            gAOSSSearchSSID_ov031_0224f650[i] = *ssid++;
        }
        for (; i < 0x20; i++) {
            gAOSSSearchSSID_ov031_0224f650[i] = 0;
        }
        gAOSSWirelessState_ov031_0224f620.pSSID_14_ = gAOSSSearchSSID_ov031_0224f650;
    } else {
        VectorizedMemset(gAOSSSearchSSID_ov031_0224f650, 0xff, 0x20);
        gAOSSWirelessState_ov031_0224f620.pSSID_14_ = gDefaultAccessPointSSID_ov031_02245fb8;
    }
    if (gAOSSWirelessState_ov031_0224f620.state_18_ == 3) {
        if (StartOrStopAccessPointSearch_ov031_0220cdd4((int)gAOSSWirelessState_ov031_0224f620.pAccessPointAddress_10_, (int)gAOSSWirelessState_ov031_0224f620.pSSID_14_,
                                        gAOSSWirelessState_ov031_0224f620.searchFlags_4_) == 3) {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 6;
            SetIRQInterruptState(priorState);
            return 1;
        }
    } else if (RequestAOSSWirelessIdle_ov031_0221ef80() == 1) {
        gAOSSWirelessState_ov031_0224f620.state_18_ = 6;
        SetIRQInterruptState(priorState);
        return 1;
    }
    SetIRQInterruptState(priorState);
    return 0;
}
