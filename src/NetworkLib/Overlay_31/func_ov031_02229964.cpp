#include <globaldefs.h>

extern "C" void EraseWifiConfiguration_ov031_022364c0(void);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetSettingsTransferCallback_ov031_0222785c(int);
extern "C" void *StartSettingsTransferStopTask_ov031_022277e4(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" ARM void func_ov031_022298a8(void);
extern unsigned char gSettingsTransferResult_ov031_02290c68;

// USA: func_ov031_02229964
extern "C" ARM void func_ov031_02229964(int arg0) {
	if (arg0 == 2) {
		EraseWifiConfiguration_ov031_022364c0();
		gSettingsTransferResult_ov031_02290c68 = 1;
		StopWifiSetupSoundEffect_ov031_022368e0();
		PlayWifiSetupSoundEffect_ov031_02236878(0x10);
	} else if (arg0 == 3) {
		gSettingsTransferResult_ov031_02290c68 = 2;
		StopWifiSetupSoundEffect_ov031_022368e0();
		PlayWifiSetupSoundEffect_ov031_02236878(0x12);
	} else {
		gSettingsTransferResult_ov031_02290c68 = 0;
		StopWifiSetupSoundEffect_ov031_022368e0();
		PlayWifiSetupSoundEffect_ov031_02236878(0x12);
	}
	SetSettingsTransferCallback_ov031_0222785c(0);
	StartSettingsTransferStopTask_ov031_022277e4();
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022298a8);
}
