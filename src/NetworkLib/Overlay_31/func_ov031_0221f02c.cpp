#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

struct Struct_ov031_0224f620_3 {
    int unknown_0_, unknown_4_, unknown_8_, unknown_c_;
    unsigned char* unknown_10_;
    unsigned char* pSSID_14_;
    int state_18_;
};

extern Struct_ov031_0224f620_3 gAOSSWirelessState_ov031_0224f620;
extern unsigned char data_ov031_0224f648[6];
extern unsigned char data_ov031_0224f650[0x20];
extern unsigned char gDefaultAccessPointAddress_ov031_02245fb0[];
extern unsigned char gDefaultAccessPointSSID_ov031_02245fb8[];

extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);
extern "C" int func_ov031_0221ef80(void);

// USA: func_ov031_0221f02c
extern "C" THUMB int func_ov031_0221f02c(const unsigned char* arg0, const unsigned char* arg1, int arg2,
                                         int arg3) {
    int var0 = DisableIRQInterrupts();
    int var1;
    gAOSSWirelessState_ov031_0224f620.unknown_4_ = arg3;
    if (arg0 != NULL) {
        for (var1 = 0; var1 < 6; var1++) {
            data_ov031_0224f648[var1] = *arg0++;
        }
        gAOSSWirelessState_ov031_0224f620.unknown_10_ = data_ov031_0224f648;
    } else {
        VectorizedMemset(data_ov031_0224f648, 0xff, 6);
        gAOSSWirelessState_ov031_0224f620.unknown_10_ = gDefaultAccessPointAddress_ov031_02245fb0;
    }
    if (arg1 != NULL && arg2 > 0 && arg2 <= 0x20) {
        for (var1 = 0; var1 < arg2; var1++) {
            data_ov031_0224f650[var1] = *arg1++;
        }
        for (; var1 < 0x20; var1++) {
            data_ov031_0224f650[var1] = 0;
        }
        gAOSSWirelessState_ov031_0224f620.pSSID_14_ = data_ov031_0224f650;
    } else {
        VectorizedMemset(data_ov031_0224f650, 0xff, 0x20);
        gAOSSWirelessState_ov031_0224f620.pSSID_14_ = gDefaultAccessPointSSID_ov031_02245fb8;
    }
    if (gAOSSWirelessState_ov031_0224f620.state_18_ == 3) {
        if (StartOrStopAccessPointSearch_ov031_0220cdd4((int)gAOSSWirelessState_ov031_0224f620.unknown_10_, (int)gAOSSWirelessState_ov031_0224f620.pSSID_14_,
                                        gAOSSWirelessState_ov031_0224f620.unknown_4_) == 3) {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 6;
            SetIRQInterruptState(var0);
            return 1;
        }
    } else if (func_ov031_0221ef80() == 1) {
        gAOSSWirelessState_ov031_0224f620.state_18_ = 6;
        SetIRQInterruptState(var0);
        return 1;
    }
    SetIRQInterruptState(var0);
    return 0;
}
