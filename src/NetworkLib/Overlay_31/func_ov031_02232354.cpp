#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02232380(void);

// USA: CancelAccessPointSearchIfChosen_ov031_02232354
extern "C" ARM void CancelAccessPointSearchIfChosen_ov031_02232354(void) {
	if (GetButtonBarChoice_ov031_02222e0c() != 0) {
		return;
	}
	StopWifiSetupSoundEffect_ov031_022368e0();
	PlayWifiSetupSoundEffect_ov031_02236878(7);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232380);
}
