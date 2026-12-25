#include <globaldefs.h>

struct Struct_ov031_0224f620_2 {
    int unknown_0_[2];
    int pStartSettings_8_;
    int unknown_c_[3];
    int state_18_;
};

extern Struct_ov031_0224f620_2 gAOSSWirelessState_ov031_0224f620;
extern "C" int StartAccessPointWireless_ov031_0220cae0(int startSettings, int callback);
extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int accessPointAddress, int ssid, int arg2);
extern "C" int DisconnectFromAccessPoint_ov031_0220d214(void);
extern "C" void func_ov031_0221ecc8(void);

// USA: RequestAOSSWirelessIdle_ov031_0221ef80
extern "C" THUMB int RequestAOSSWirelessIdle_ov031_0221ef80(void) {
    switch (gAOSSWirelessState_ov031_0224f620.state_18_) {
    case 5:
        if (StartOrStopAccessPointSearch_ov031_0220cdd4(0, 0, 0) == 3) goto success;
        return 0;
    case 7:
        if (DisconnectFromAccessPoint_ov031_0220d214() == 3) goto success;
        return 0;
    case 1:
        if (StartAccessPointWireless_ov031_0220cae0(gAOSSWirelessState_ov031_0224f620.pStartSettings_8_, (int)func_ov031_0221ecc8) == 3) goto success;
        return 0;
    case 0:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    default:
        return 0;
    }
success:
    return 1;
}
