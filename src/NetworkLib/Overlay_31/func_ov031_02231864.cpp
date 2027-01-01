#include <globaldefs.h>

extern "C" int GetSimpleStartProgress_ov031_02227bc8(void);
extern unsigned char gIsSimpleStartSettingsReceived_ov031_02290cb0;
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void SaveSimpleStartSettings_ov031_02227c84(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02231724(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void func_ov031_0223193c(void);

// USA: HandleSimpleStartSettingsWaitProgress_ov031_02231864
extern "C" ARM void HandleSimpleStartSettingsWaitProgress_ov031_02231864(void) {
	int progress = GetSimpleStartProgress_ov031_02227bc8();
	switch (progress) {
	case 3:
		gIsSimpleStartSettingsReceived_ov031_02290cb0 = 1;
		StopWifiSetupSoundEffect_ov031_022368e0();
		SaveSimpleStartSettings_ov031_02227c84();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231724);
		break;
	case 4:
		gIsSimpleStartSettingsReceived_ov031_02290cb0 = 0;
		StopWifiSetupSoundEffect_ov031_022368e0();
		PlayWifiSetupSoundEffect_ov031_02236878(9);
		OpenDialog_ov031_02237b2c(0xd, 1, 1, -1, 0);
		DisableButtonBarInput_ov031_02222e98();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0223193c);
		break;
	case 5:
		gIsSimpleStartSettingsReceived_ov031_02290cb0 = 0;
		StopWifiSetupSoundEffect_ov031_022368e0();
		PlayWifiSetupSoundEffect_ov031_02236878(0x12);
		OpenDialog_ov031_02237b2c(0xe, 1, 1, -1, 0);
		DisableButtonBarInput_ov031_02222e98();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0223193c);
		break;
	}
}
