#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" void CloseKeyboard_ov031_02223f6c(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222d0e0(void);

// USA: func_ov031_0222d0b0
extern "C" ARM void func_ov031_0222d0b0(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	CloseKeyboard_ov031_02223f6c();
	PlayWifiSetupSoundEffect_ov031_02236878(0x15);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222d0e0);
}
