#include <globaldefs.h>

struct Struct_ov031_02212184 {
	int unknown_0_;
	unsigned short state_4_;
	char unknown_6_[0x10 - 0x6];
	int settingsScanState_10_;
};

struct Struct_ov031_0224e5b4_8 {
	char unknown_0_[4];
	Struct_ov031_02212184* pConnection_4_;
};

extern Struct_ov031_0224e5b4_8 gNetworkConnectionState_ov031_0224e5b4;
extern "C" void SkipRemainingAccessPointSettingsSearches_ov031_02216698(void);
extern "C" int AdvanceAccessPointSettingsScan_ov031_02216360(void);
extern "C" void FreeAccessPointSettingsScan_ov031_022166b4(void);
extern "C" int CloseWifiConnection_ov031_022130ac(void);

// USA: AdvanceNetworkConnectionClosing_ov031_02212184
extern "C" ARM int AdvanceNetworkConnectionClosing_ov031_02212184(void) {
	Struct_ov031_02212184* connection = gNetworkConnectionState_ov031_0224e5b4.pConnection_4_;
	if (connection == NULL) return 1;
	unsigned short connectionState = connection->state_4_;
	if (connectionState == 8) return 1;
	if (connectionState == 1) {
		int scanState = connection->settingsScanState_10_;
		if (scanState == 1) {
			SkipRemainingAccessPointSettingsSearches_ov031_02216698();
			gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->settingsScanState_10_ = 5;
			return 0;
		}
		if (scanState == 5) {
			int scanResult = AdvanceAccessPointSettingsScan_ov031_02216360();
			if (scanResult == 1) return 0;
			scanResult -= 2;
			if ((unsigned int)scanResult <= 2) {
				FreeAccessPointSettingsScan_ov031_022166b4();
			}
		}
		gNetworkConnectionState_ov031_0224e5b4.pConnection_4_ = 0;
		return 1;
	}
	connection->state_4_ = 5;
	if (CloseWifiConnection_ov031_022130ac() == 0) return 0;
	gNetworkConnectionState_ov031_0224e5b4.pConnection_4_ = 0;
	return 1;
}
