#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void* StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_0222ac88(void);

// USA: CancelSettingsTransferIfChosen_ov031_0222ac5c
extern "C" ARM void CancelSettingsTransferIfChosen_ov031_0222ac5c(void) {
	if (GetButtonBarChoice_ov031_02222e0c() != 0) return;
	StopWifiSetupSoundEffect_ov031_022368e0();
	PlayWifiSetupSoundEffect_ov031_02236878(7);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222ac88);
}
