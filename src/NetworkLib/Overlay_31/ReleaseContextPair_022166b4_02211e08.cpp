#include <globaldefs.h>

extern "C" ARM void FreeAccessPointSettingsScan_ov031_022166b4(void);
extern "C" int AdvanceAccessPointSettingsScan_ov031_02216360(void);
extern "C" ARM void StartNetworkConnectionWithAccessPointSettings_ov031_02211d54(int, int, int, int, int);
extern "C" int AdvanceWifiConnection_ov031_02212ee8(void);
extern "C" int GetAccessPointConnectionState_ov031_0220d540(void);

struct Struct_ov031_02211e08 {
    int stepResult_0_;
    unsigned short state_4_;
    unsigned short isConnected_6_;
    unsigned char unknown_8_[4];
    unsigned char isFinalAttempt_c_;
    unsigned char unknown_d_[3];
    int settingsScanState_10_;
};
struct Struct_ov031_0224e5b4 { void* unknown_0_; Struct_ov031_02211e08* pConnection_4_; };
extern Struct_ov031_0224e5b4 gNetworkConnectionState_ov031_0224e5b4;

// USA: AdvanceNetworkConnection_ov031_02211e08
extern "C" ARM void AdvanceNetworkConnection_ov031_02211e08(void) {
    if (gNetworkConnectionState_ov031_0224e5b4.pConnection_4_ == 0) return;
    switch (gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->settingsScanState_10_) {
    case 1:
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->stepResult_0_ = 0;
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->settingsScanState_10_ = AdvanceAccessPointSettingsScan_ov031_02216360();
        return;
    case 2: {
        FreeAccessPointSettingsScan_ov031_022166b4();
        char* connectionBytes = (char*)gNetworkConnectionState_ov031_0224e5b4.pConnection_4_;
        StartNetworkConnectionWithAccessPointSettings_ov031_02211d54((int)(connectionBytes + 0x14), (int)(connectionBytes + 0x34), *(int*)(connectionBytes + 0x54), (int)(connectionBytes + 0x58), 8);
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->settingsScanState_10_ = 0;
        return;
    }
    case 3:
        FreeAccessPointSettingsScan_ov031_022166b4();
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->stepResult_0_ = -1;
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->isFinalAttempt_c_ = 1;
        return;
    case 4:
    case 5:
        return;
    default:
        break;
    }
    unsigned short connectionState = gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->state_4_;
    if (connectionState == 2) {
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->stepResult_0_ = AdvanceWifiConnection_ov031_02212ee8();
        return;
    }
    if (connectionState != 4) return;
    if (gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->isConnected_6_ == 0) return;
    if (GetAccessPointConnectionState_ov031_0220d540() == 9) return;
    gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->isConnected_6_ = 0;
    gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->state_4_ = 6;
}
