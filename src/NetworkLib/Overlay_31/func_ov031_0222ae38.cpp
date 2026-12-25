#include <globaldefs.h>

extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetSettingsTransferCallback_ov031_0222785c(int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_0222ac88(void);

extern unsigned char gTransferWaitResult_ov031_02290c7c;

// USA: func_ov031_0222ae38
extern "C" ARM void func_ov031_0222ae38(int arg0) {
	StopWifiSetupSoundEffect_ov031_022368e0();
	if (arg0 == 0) {
		gTransferWaitResult_ov031_02290c7c = 1;
		PlayWifiSetupSoundEffect_ov031_02236878(0x10);
	} else {
		gTransferWaitResult_ov031_02290c7c = 2;
		PlayWifiSetupSoundEffect_ov031_02236878(0x12);
	}
	SetSettingsTransferCallback_ov031_0222785c(0);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222ac88);
}
