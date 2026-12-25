#include <globaldefs.h>

extern "C" int IsConnectionSettingsItemEnabled_ov031_0222fd9c(int item);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void ApplyAutoIPAddressChoice_ov031_0222f38c(unsigned char isAutoIPAddress);
extern "C" void func_ov031_0222f3f8(unsigned char arg0);
extern "C" int func_ov031_02230ca4(void);
extern "C" int func_ov031_02230df0(void);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" int GetVisibleConnectionSettingsRow_ov031_022305a4(int row);
extern "C" void SetConnectionSettingsRowButton_ov031_0222fe30(int, int, int);
extern "C" void PlaceConnectionSettingsRowSprites_ov031_02230120(void);
extern "C" void func_ov031_02230e90(void);
extern "C" void func_ov031_0222f68c(void);
extern "C" void DisableScrollBarInput_ov031_0223521c(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

extern unsigned char gConnectionSettingsItemRows_ov031_02249054;

struct Struct_ov031_02290ca0_4 {
	unsigned char unknown_0_;
	unsigned char unknown_1_[7];
	unsigned char* unknown_8_;
};
extern struct Struct_ov031_02290ca0_4 gConnectionSettingsPage_ov031_02290ca0;

// USA: func_ov031_0222f20c
extern "C" ARM void func_ov031_0222f20c(int arg0) {
	if (IsConnectionSettingsItemEnabled_ov031_0222fd9c(arg0) == 0) {
		PlayWifiSetupSoundEffect_ov031_02236878(9);
		return;
	}
	switch (arg0) {
	case 2:
	case 3:
		PlayWifiSetupSoundEffect_ov031_02236878(6);
		ApplyAutoIPAddressChoice_ov031_0222f38c((unsigned char)(((arg0 - 2) ^ 1) != 0));
		return;
	case 7:
	case 8:
		PlayWifiSetupSoundEffect_ov031_02236878(6);
		func_ov031_0222f3f8((unsigned char)(((arg0 - 7) ^ 1) != 0));
		return;
	default:
		gConnectionSettingsPage_ov031_02290ca0.unknown_8_[0x40] = (unsigned char)arg0;
		if (arg0 == 0xb || arg0 == 0xc) {
			func_ov031_02230ca4();
			if (func_ov031_02230df0() == 0) {
				PlayWifiSetupSoundEffect_ov031_02236878(9);
				OpenDialog_ov031_02237b2c(6, 1, 1, -1, 0);
				SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02230e90);
				return;
			}
			if (arg0 == 0xb) PlayWifiSetupSoundEffect_ov031_02236878(6);
			else PlayWifiSetupSoundEffect_ov031_02236878(0xe);
		} else if (arg0 == 0xd) {
			func_ov031_02230ca4();
			PlayWifiSetupSoundEffect_ov031_02236878(7);
		} else {
			PlayWifiSetupSoundEffect_ov031_02236878(6);
			unsigned char var0 = (&gConnectionSettingsItemRows_ov031_02249054)[arg0];
			int var1 = GetVisibleConnectionSettingsRow_ov031_022305a4(var0);
			SetConnectionSettingsRowButton_ov031_0222fe30(0, 1, var1);
			PlaceConnectionSettingsRowSprites_ov031_02230120();
		}
		DisableScrollBarInput_ov031_0223521c();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222f68c);
		return;
	}
}
