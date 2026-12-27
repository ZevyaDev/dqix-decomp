#include <globaldefs.h>

struct Struct_ov031_0221ecc8 { short unknown_0_; short unknown_2_; };
struct Struct_ov031_0224f620 {
    int unknown_0_, unknown_4_, unknown_8_, connectFlags_c_;
    int pAccessPointAddress_10_, pSSID_14_;
    int state_18_;
    void (*pCallback_1c_)(int, int);
    int pAccessPoint_20_, pCipherSettings_24_;
};
extern Struct_ov031_0224f620 gAOSSWirelessState_ov031_0224f620;
extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);
extern "C" int ConnectToAccessPoint_ov031_0220d010(int, int, int);
extern "C" int StopAccessPointWireless_ov031_0220cce4();
extern "C" void ReleaseAccessPointConnection_ov031_0220ca88();

// USA: func_ov031_0221ecc8
extern "C" THUMB void func_ov031_0221ecc8(Struct_ov031_0221ecc8* arg0) {
    if (!arg0) return;
    switch (arg0->unknown_0_) {
    case 1:
        if (arg0->unknown_2_ == 0) {
            if (gAOSSWirelessState_ov031_0224f620.state_18_ == 4) {
                gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(6, 0);
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 6) {
                if (StartOrStopAccessPointSearch_ov031_0220cdd4(gAOSSWirelessState_ov031_0224f620.pAccessPointAddress_10_, gAOSSWirelessState_ov031_0224f620.pSSID_14_, gAOSSWirelessState_ov031_0224f620.unknown_4_) != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 8) {
                if (ConnectToAccessPoint_ov031_0220d010(gAOSSWirelessState_ov031_0224f620.pAccessPoint_20_, gAOSSWirelessState_ov031_0224f620.pCipherSettings_24_, gAOSSWirelessState_ov031_0224f620.connectFlags_c_) != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            }
        } else {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 1;
            if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
        }
        break;
    case 3:
        if (arg0->unknown_2_ == 0) {
            if (gAOSSWirelessState_ov031_0224f620.state_18_ == 6) {
                gAOSSWirelessState_ov031_0224f620.state_18_ = 5;
                if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(8, 0);
            }
        } else {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
            if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(9, 0);
        }
        break;
    case 5:
        if (arg0->unknown_2_ == 0) {
            if (gAOSSWirelessState_ov031_0224f620.state_18_ == 8) {
                gAOSSWirelessState_ov031_0224f620.state_18_ = 7;
                if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(12, 0);
            }
        } else {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
            if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(13, 0);
        }
        break;
    case 4:
        if (arg0->unknown_2_ == 0) {
            if (gAOSSWirelessState_ov031_0224f620.state_18_ == 4) {
                gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(10, 0);
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 6) {
                if (StartOrStopAccessPointSearch_ov031_0220cdd4(gAOSSWirelessState_ov031_0224f620.pAccessPointAddress_10_, gAOSSWirelessState_ov031_0224f620.pSSID_14_, gAOSSWirelessState_ov031_0224f620.unknown_4_) != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 2) {
                if (StopAccessPointWireless_ov031_0220cce4() != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 8) {
                if (ConnectToAccessPoint_ov031_0220d010(gAOSSWirelessState_ov031_0224f620.pAccessPoint_20_, gAOSSWirelessState_ov031_0224f620.pCipherSettings_24_, gAOSSWirelessState_ov031_0224f620.connectFlags_c_) != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            }
        } else {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
            if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(11, 0);
        }
        break;
    case 6:
        if (arg0->unknown_2_ == 0) {
            if (gAOSSWirelessState_ov031_0224f620.state_18_ == 4) {
                gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(14, 0);
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 6) {
                if (StartOrStopAccessPointSearch_ov031_0220cdd4(gAOSSWirelessState_ov031_0224f620.pAccessPointAddress_10_, gAOSSWirelessState_ov031_0224f620.pSSID_14_, gAOSSWirelessState_ov031_0224f620.unknown_4_) != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 2) {
                if (StopAccessPointWireless_ov031_0220cce4() != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            } else if (gAOSSWirelessState_ov031_0224f620.state_18_ == 8) {
                if (ConnectToAccessPoint_ov031_0220d010(gAOSSWirelessState_ov031_0224f620.pAccessPoint_20_, gAOSSWirelessState_ov031_0224f620.pCipherSettings_24_, gAOSSWirelessState_ov031_0224f620.connectFlags_c_) != 3) {
                    gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
                    if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
                }
            } else gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
        } else {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
            if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(15, 0);
        }
        break;
    case 2:
        if (arg0->unknown_2_ == 0) {
            if (gAOSSWirelessState_ov031_0224f620.state_18_ == 2) {
                ReleaseAccessPointConnection_ov031_0220ca88();
                gAOSSWirelessState_ov031_0224f620.state_18_ = 0;
                if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(20, 0);
            }
        } else {
            gAOSSWirelessState_ov031_0224f620.state_18_ = 3;
            if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(2, 0);
        }
        break;
    case 7:
        if (gAOSSWirelessState_ov031_0224f620.state_18_ == 5)
            if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(5, 0);
        break;
    case 0:
    default:
        if (gAOSSWirelessState_ov031_0224f620.pCallback_1c_) gAOSSWirelessState_ov031_0224f620.pCallback_1c_(1, 0);
        break;
    }
}
