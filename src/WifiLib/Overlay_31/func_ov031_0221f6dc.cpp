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
    Enum_ov031_0221f6dc unknown_2c_;
    unsigned char unknown_30_[0x14];
    unsigned char* pAccessPointAddress_44_;
    unsigned char* pSSID_48_;
    unsigned char unknown_4c_[0x14];
    unsigned long searchFlags_60_;
};

extern Struct_ov031_0224f670_3 gSimpleStartState_ov031_0224f670;
extern unsigned char data_ov031_0224fb28[6];
extern unsigned char gDefaultAccessPointAddress_ov031_02245fb0[8];
extern unsigned char gSimpleStartSearchSSID_ov031_0224fb60[32];
extern unsigned char gDefaultAccessPointSSID_ov031_02245fb8[32];
extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);
extern "C" int func_ov031_0221f630();

// USA: func_ov031_0221f6dc
extern "C" THUMB int func_ov031_0221f6dc(unsigned char* arg0, unsigned char* arg1, int arg2, unsigned long arg3) {
    int var0;
    unsigned long var1;
    var1 = DisableIRQInterrupts();
    gSimpleStartState_ov031_0224f670.searchFlags_60_ = arg3;
    gSimpleStartState_ov031_0224f670.pAccessPointAddress_44_ = data_ov031_0224fb28;
    if (arg0 != 0) {
        for (var0 = 0; var0 < 6; var0++) {
            data_ov031_0224fb28[var0] = *arg0++;
        }
    } else {
        VectorizedMemset(data_ov031_0224fb28, 255, 6);
        gSimpleStartState_ov031_0224f670.pAccessPointAddress_44_ = gDefaultAccessPointAddress_ov031_02245fb0;
    }
    gSimpleStartState_ov031_0224f670.pSSID_48_ = gSimpleStartSearchSSID_ov031_0224fb60;
    if (arg1 != 0 && arg2 > 0 && arg2 < 32) {
        for (var0 = 0; var0 < arg2; var0++) {
            gSimpleStartSearchSSID_ov031_0224fb60[var0] = *arg1++;
        }
        for (; var0 < 32; var0++) {
            gSimpleStartSearchSSID_ov031_0224fb60[var0] = 0;
        }
    } else {
        VectorizedMemset(gSimpleStartSearchSSID_ov031_0224fb60, 255, 32);
        gSimpleStartState_ov031_0224f670.pSSID_48_ = gDefaultAccessPointSSID_ov031_02245fb8;
    }
    if (gSimpleStartState_ov031_0224f670.unknown_2c_ == Enum_ov031_0221f6dc_3) {
        if (StartOrStopAccessPointSearch_ov031_0220cdd4(
                (int)data_ov031_0224fb28, (int)gSimpleStartState_ov031_0224f670.pSSID_48_,
                gSimpleStartState_ov031_0224f670.searchFlags_60_) == 3) {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = Enum_ov031_0221f6dc_6;
            SetIRQInterruptState(var1);
            return 1;
        }
    } else if (func_ov031_0221f630() == 1) {
        gSimpleStartState_ov031_0224f670.unknown_2c_ = Enum_ov031_0221f6dc_6;
        SetIRQInterruptState(var1);
        return 1;
    }
    SetIRQInterruptState(var1);
    return 0;
}
