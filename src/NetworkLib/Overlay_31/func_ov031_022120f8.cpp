#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_022120f8 {
	int unknown_0_;
	unsigned short state_4_;
	char unknown_6_[0x10 - 0x6];
	int settingsScanState_10_;
};

struct Struct_ov031_0224e5b4_7 {
	char unknown_0_[4];
	Struct_ov031_022120f8* pConnection_4_;
};

extern Struct_ov031_0224e5b4_7 gNetworkConnectionState_ov031_0224e5b4;
extern "C" void SkipRemainingAccessPointSettingsSearches_ov031_02216698(void);
extern "C" int AdvanceAccessPointSettingsScan_ov031_02216360(void);
extern "C" void FreeAccessPointSettingsScan_ov031_022166b4(void);
extern "C" int CloseWifiConnection_ov031_022130ac(void);

// USA: CloseNetworkConnection_ov031_022120f8
extern "C" ARM void CloseNetworkConnection_ov031_022120f8(void) {
	Struct_ov031_022120f8* connection = gNetworkConnectionState_ov031_0224e5b4.pConnection_4_;
	if (connection == NULL) return;
	if (connection->state_4_ == 1) {
		if (connection->settingsScanState_10_ == 1) {
			SkipRemainingAccessPointSettingsSearches_ov031_02216698();
			int scanResult;
			do {
				scanResult = AdvanceAccessPointSettingsScan_ov031_02216360();
				scanResult -= 2;
			} while ((unsigned int)scanResult > 2);
			FreeAccessPointSettingsScan_ov031_022166b4();
		}
		gNetworkConnectionState_ov031_0224e5b4.pConnection_4_ = 0;
		return;
	}
	if (CloseWifiConnection_ov031_022130ac() == 0) {
		do {
			SleepCurrentContext(0xa);
		} while (CloseWifiConnection_ov031_022130ac() == 0);
	}
	gNetworkConnectionState_ov031_0224e5b4.pConnection_4_ = 0;
}
