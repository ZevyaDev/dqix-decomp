#include <globaldefs.h>
#include <NitroSDK/Timing.h>
#include <NitroSDK/Memory.h>

struct Struct_ov031_02216360_3 {
    int isFilled_0_;
    unsigned short signalStrength_4_;
    unsigned char ssid_6_[0x20];
    unsigned char accessPointInfoText_26_[10];
    char unknown_30_[0x1a];
    unsigned char securityKey_4a_[0x20];
    unsigned char unknown_6a_;
    unsigned char securityType_6b_;
    unsigned char settingsFlags_6c_;
    char unknown_6d_[11];
};
struct Struct_ov031_02216360 {
    unsigned char ssid_0_[0x20];
    unsigned char securityKey_20_[0x20];
    int securityType_40_;
    unsigned char accessPointInfoText_44_[10];
};
struct Struct_ov031_02216360_2 {
    Struct_ov031_02216360* pScannedSettings_0_;
    unsigned long long searchStartTimestamp_8_;
    Struct_ov031_02216360_3 accessPointSettings_10_[16];
    int chosenSettingsIndex_790_;
    int unknown_794_;
};
struct Struct_ov031_0224e5dc_2 {
    Struct_ov031_02216360_2* pScanResults_0_;
    void* pScanWork_4_;
    int step_8_;
};
extern Struct_ov031_0224e5dc_2 gAccessPointSettingsScan_ov031_0224e5dc;
extern "C" int StartAccessPointSettingsScanDriver_ov031_02215fd8(void*, int, int, int);
extern "C" int StartAccessPointSettingsSearch_ov031_022160b0(int);
extern "C" int StopAccessPointSettingsSearch_ov031_02216178(int);
extern "C" int CopyFoundAccessPointSettings_ov031_0221624c(char*);
extern "C" int ShutDownAccessPointSettingsScanDriver_ov031_02216070(int);
extern "C" int IsAccessPointInfoTextPrintable_ov031_02216710(unsigned char*);
extern "C" void func_ov031_02216744();
extern "C" void func_ov031_02216758();
extern "C" void func_ov031_0221676c();
extern "C" void func_ov031_02216780();
extern "C" void func_ov031_02216794();

// USA: AdvanceAccessPointSettingsScan_ov031_02216360
extern "C" ARM int AdvanceAccessPointSettingsScan_ov031_02216360() {
    if (gAccessPointSettingsScan_ov031_0224e5dc.pScanWork_4_ == 0 || gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_ == 0) return 3;
    int settingsIndex;
    unsigned int highestSignalStrength;
    int scanResult = 1;
    switch (gAccessPointSettingsScan_ov031_0224e5dc.step_8_) {
    case 0:
        gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 1;
        if (StartAccessPointSettingsScanDriver_ov031_02215fd8(gAccessPointSettingsScan_ov031_0224e5dc.pScanWork_4_, (int)func_ov031_02216744, 0, gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->unknown_794_))
            gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 11;
        break;
    case 2:
        gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 3;
        if (StartAccessPointSettingsSearch_ov031_022160b0((int)func_ov031_02216758) == 0) {
            if (gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->searchStartTimestamp_8_ == 0) {
                gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->searchStartTimestamp_8_ = GetCurrentTimestamp();
            }
        } else {
            gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 10;
        }
        break;
    case 4: {
        unsigned long long currentTimestamp = GetCurrentTimestamp();
        unsigned long long searchStartTimestamp = gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->searchStartTimestamp_8_;
        unsigned long long elapsedTicks = currentTimestamp - searchStartTimestamp;
        if (elapsedTicks * 64 / 0x82ea < 3000) gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 2;
        else gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 5;
        break;
    }
    case 5:
        gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 6;
        if (StopAccessPointSettingsSearch_ov031_02216178((int)func_ov031_0221676c)) gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 10;
        break;
    case 7: {
        if (CopyFoundAccessPointSettings_ov031_0221624c((char*)gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_)) gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 10;
        settingsIndex = 0;
        gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->chosenSettingsIndex_790_ = -1;
        highestSignalStrength = 0;
        do {
            if (gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[settingsIndex].isFilled_0_ && (gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[settingsIndex].settingsFlags_6c_ & 2) && gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[settingsIndex].securityType_6b_ <= 3 && IsAccessPointInfoTextPrintable_ov031_02216710(gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[settingsIndex].accessPointInfoText_26_)) {
                if (gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[settingsIndex].signalStrength_4_ >= highestSignalStrength) {
                    gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->chosenSettingsIndex_790_ = settingsIndex;
                    highestSignalStrength = gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[settingsIndex].signalStrength_4_;
                }
            }
            settingsIndex++;
        } while (settingsIndex < 16);
        gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 8;
        if (ShutDownAccessPointSettingsScanDriver_ov031_02216070((int)func_ov031_02216780)) gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 11;
        break;
    }
    case 9: {
        int chosenSettingsIndex = gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->chosenSettingsIndex_790_;
        if (chosenSettingsIndex < 0) {
            gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 11;
            break;
        }
        VectorizedInvertedMemcpy(gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[chosenSettingsIndex].ssid_6_, gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->pScannedSettings_0_->ssid_0_, 0x20);
        VectorizedInvertedMemcpy(gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->chosenSettingsIndex_790_].securityKey_4a_, gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->pScannedSettings_0_->securityKey_20_, 0x20);
        gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->pScannedSettings_0_->securityType_40_ = gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->chosenSettingsIndex_790_].securityType_6b_;
        VectorizedInvertedMemcpy(gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->accessPointSettings_10_[gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->chosenSettingsIndex_790_].accessPointInfoText_26_, gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_->pScannedSettings_0_->accessPointInfoText_44_, 10);
        scanResult = 2;
        break;
    }
    case 10:
        gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 8;
        if (ShutDownAccessPointSettingsScanDriver_ov031_02216070((int)func_ov031_02216794)) gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 11;
        break;
    case 11: scanResult = 3; break;
    }
    return scanResult;
}
