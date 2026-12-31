#include <globaldefs.h>

struct Struct_ov031_0224f670_2 {
    char unknown_0_[8];
    int pStartSettings_8_;
    char unknown_c_[0x20];
    unsigned int state_2c_;
};
extern Struct_ov031_0224f670_2 gSimpleStartState_ov031_0224f670;
extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);
extern "C" int DisconnectFromAccessPoint_ov031_0220d214();
extern "C" void func_ov031_0221f324();
extern "C" int StartAccessPointWireless_ov031_0220cae0(int, void (*)());

// USA: RequestSimpleStartWirelessIdle_ov031_0221f630
extern "C" THUMB int RequestSimpleStartWirelessIdle_ov031_0221f630() {
    switch (gSimpleStartState_ov031_0224f670.state_2c_) {
    case 5:
        if (StartOrStopAccessPointSearch_ov031_0220cdd4(0, 0, 0) != 3) return 0;
        break;
    case 7:
        if (DisconnectFromAccessPoint_ov031_0220d214() != 3) return 0;
        break;
    case 1:
        if (StartAccessPointWireless_ov031_0220cae0(gSimpleStartState_ov031_0224f670.pStartSettings_8_, func_ov031_0221f324) != 3) return 0;
        break;
    default:
    case 0:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
        return 0;
    }
    return 1;
}
