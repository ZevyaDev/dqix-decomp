#include <globaldefs.h>
#include <NitroSDK/Interrupts.h>
#include <NitroSDK/Memory.h>

enum Enum_ov031_0221f6dc {
    Enum_ov031_0221f6dc_0,
    Enum_ov031_0221f6dc_1,
    Enum_ov031_0221f6dc_2,
    Enum_ov031_0221f6dc_3,
    Enum_ov031_0221f6dc_4,
    Enum_ov031_0221f6dc_5,
    Enum_ov031_0221f6dc_6,
    Enum_ov031_0221f6dc_7,
    Enum_ov031_0221f6dc_8,
    Enum_ov031_0221f6dc_9
};

struct Struct_ov031_0224f670_3 {
    unsigned char unknown_0_[0x2c];
    Enum_ov031_0221f6dc state_2c_;
    unsigned char unknown_30_[0x14];
    unsigned char* pAccessPointAddress_44_;
    unsigned char* pSSID_48_;
    unsigned char unknown_4c_[0x14];
    unsigned long searchFlags_60_;
};

extern Struct_ov031_0224f670_3 gSimpleStartState_ov031_0224f670;
extern unsigned char gSimpleStartSearchAccessPointAddress_ov031_0224fb28[6];
extern unsigned char gDefaultAccessPointAddress_ov031_02245fb0[8];
extern unsigned char gSimpleStartSearchSSID_ov031_0224fb60[32];
extern unsigned char gDefaultAccessPointSSID_ov031_02245fb8[32];
extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);
extern "C" int RequestSimpleStartWirelessIdle_ov031_0221f630();

// USA: StartSimpleStartAccessPointSearch_ov031_0221f6dc
extern "C" THUMB int StartSimpleStartAccessPointSearch_ov031_0221f6dc(unsigned char* accessPointAddress, unsigned char* ssid, int ssidLength, unsigned long searchFlags) {
    int i;
    unsigned long priorState;
    priorState = DisableIRQInterrupts();
    gSimpleStartState_ov031_0224f670.searchFlags_60_ = searchFlags;
    gSimpleStartState_ov031_0224f670.pAccessPointAddress_44_ = gSimpleStartSearchAccessPointAddress_ov031_0224fb28;
    if (accessPointAddress != 0) {
        for (i = 0; i < 6; i++) {
            gSimpleStartSearchAccessPointAddress_ov031_0224fb28[i] = *accessPointAddress++;
        }
    } else {
        VectorizedMemset(gSimpleStartSearchAccessPointAddress_ov031_0224fb28, 255, 6);
        gSimpleStartState_ov031_0224f670.pAccessPointAddress_44_ = gDefaultAccessPointAddress_ov031_02245fb0;
    }
    gSimpleStartState_ov031_0224f670.pSSID_48_ = gSimpleStartSearchSSID_ov031_0224fb60;
    if (ssid != 0 && ssidLength > 0 && ssidLength < 32) {
        for (i = 0; i < ssidLength; i++) {
            gSimpleStartSearchSSID_ov031_0224fb60[i] = *ssid++;
        }
        for (; i < 32; i++) {
            gSimpleStartSearchSSID_ov031_0224fb60[i] = 0;
        }
    } else {
        VectorizedMemset(gSimpleStartSearchSSID_ov031_0224fb60, 255, 32);
        gSimpleStartState_ov031_0224f670.pSSID_48_ = gDefaultAccessPointSSID_ov031_02245fb8;
    }
    if (gSimpleStartState_ov031_0224f670.state_2c_ == Enum_ov031_0221f6dc_3) {
        if (StartOrStopAccessPointSearch_ov031_0220cdd4(
                (int)gSimpleStartSearchAccessPointAddress_ov031_0224fb28, (int)gSimpleStartState_ov031_0224f670.pSSID_48_,
                gSimpleStartState_ov031_0224f670.searchFlags_60_) == 3) {
            gSimpleStartState_ov031_0224f670.state_2c_ = Enum_ov031_0221f6dc_6;
            SetIRQInterruptState(priorState);
            return 1;
        }
    } else if (RequestSimpleStartWirelessIdle_ov031_0221f630() == 1) {
        gSimpleStartState_ov031_0224f670.state_2c_ = Enum_ov031_0221f6dc_6;
        SetIRQInterruptState(priorState);
        return 1;
    }
    SetIRQInterruptState(priorState);
    return 0;
}
