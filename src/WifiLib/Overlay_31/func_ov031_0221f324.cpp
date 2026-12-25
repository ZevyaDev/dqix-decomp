#include <globaldefs.h>
struct Struct_ov031_0221f324 {
    short unknown_0_;
    short unknown_2_;
};
struct Struct_ov031_0224f670 {
    unsigned char unknown_0_[0x28];
    unsigned char *unknown_28_;
    int unknown_2c_;
    unsigned char unknown_30_[0x14];
    int unknown_44_;
    int unknown_48_;
    void *unknown_4c_;
    unsigned char unknown_50_[8];
    int unknown_58_;
    int pAccessPoints_5c_;
    int unknown_60_;
};
extern Struct_ov031_0224f670 gSimpleStartState_ov031_0224f670;
extern void (*gSimpleStartWirelessCallback_ov031_0224f6f0)(int, int);
extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int, int, int);
extern "C" int ConnectToAccessPoint_ov031_0220d010(void *, unsigned char *, int);
extern "C" int StopAccessPointWireless_ov031_0220cce4();
extern "C" void ReleaseAccessPointConnection_ov031_0220ca88();
static inline int inline_ov031_0221f324(int arg0, int arg1, int arg2) {
    return StartOrStopAccessPointSearch_ov031_0220cdd4(arg0, arg1, arg2);
}

// USA: func_ov031_0221f324
extern "C" THUMB void func_ov031_0221f324(Struct_ov031_0221f324 *arg0) {
    if (!arg0) return;
    switch (arg0->unknown_0_) {
    case 1:
        if (arg0->unknown_2_ == 0) {
            if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 4) {
                gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(6, 0);
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 6) {
                if (inline_ov031_0221f324(gSimpleStartState_ov031_0224f670.unknown_44_, gSimpleStartState_ov031_0224f670.unknown_48_, gSimpleStartState_ov031_0224f670.unknown_60_) != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 8) {
                if (ConnectToAccessPoint_ov031_0220d010(gSimpleStartState_ov031_0224f670.unknown_4c_, gSimpleStartState_ov031_0224f670.unknown_28_, gSimpleStartState_ov031_0224f670.unknown_58_) != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            }
        } else {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = 1;
            if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
        }
        break;
    case 3:
        if (arg0->unknown_2_ == 0) {
            if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 6) {
                gSimpleStartState_ov031_0224f670.unknown_2c_ = 5;
                if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(8, 0);
            }
        } else {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
            if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(9, 0);
        }
        break;
    case 5:
        if (arg0->unknown_2_ == 0) {
            if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 8) {
                gSimpleStartState_ov031_0224f670.unknown_2c_ = 7;
                if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(12, 0);
            }
        } else {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
            if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(13, 0);
        }
        break;
    case 4:
        if (arg0->unknown_2_ == 0) {
            if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 4) {
                gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(10, 0);
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 6) {
                if (inline_ov031_0221f324(gSimpleStartState_ov031_0224f670.unknown_44_, gSimpleStartState_ov031_0224f670.unknown_48_, gSimpleStartState_ov031_0224f670.unknown_60_) != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 2) {
                if (StopAccessPointWireless_ov031_0220cce4() != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 8) {
                if (ConnectToAccessPoint_ov031_0220d010(gSimpleStartState_ov031_0224f670.unknown_4c_, gSimpleStartState_ov031_0224f670.unknown_28_, gSimpleStartState_ov031_0224f670.unknown_58_) != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            }
        } else {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
            if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(11, 0);
        }
        break;
    case 6:
        if (arg0->unknown_2_ == 0) {
            if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 4) {
                gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(14, 0);
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 6) {
                if (inline_ov031_0221f324(gSimpleStartState_ov031_0224f670.unknown_44_, gSimpleStartState_ov031_0224f670.unknown_48_, gSimpleStartState_ov031_0224f670.unknown_60_) != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 2) {
                if (StopAccessPointWireless_ov031_0220cce4() != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 8) {
                if (ConnectToAccessPoint_ov031_0220d010(gSimpleStartState_ov031_0224f670.unknown_4c_, gSimpleStartState_ov031_0224f670.unknown_28_, gSimpleStartState_ov031_0224f670.unknown_58_) != 3) {
                    gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
                    if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
                }
            } else if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 7) {
                gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
            }
        } else {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
            if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(15, 0);
        }
        break;
    case 2:
        if (arg0->unknown_2_ == 0) {
            if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 2) {
                ReleaseAccessPointConnection_ov031_0220ca88();
                gSimpleStartState_ov031_0224f670.unknown_2c_ = 0;
                if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(20, 0);
            }
        } else {
            gSimpleStartState_ov031_0224f670.unknown_2c_ = 3;
            if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(2, 0);
        }
        break;
    case 7:
        if (gSimpleStartState_ov031_0224f670.unknown_2c_ == 5)
            if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(5, 0);
        break;
    case 8:
        if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(4, 0);
        break;
    case 9:
        gSimpleStartState_ov031_0224f670.unknown_2c_ = 0;
        if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(3, 0);
        break;
    case 0:
    default:
        if (gSimpleStartWirelessCallback_ov031_0224f6f0) gSimpleStartWirelessCallback_ov031_0224f6f0(1, 0);
        break;
    }
}
