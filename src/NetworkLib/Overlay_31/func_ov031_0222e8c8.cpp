#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_0222e8f0(void);

// USA: HandleConnectionErrorPageChoice_ov031_0222e8c8
extern "C" ARM void HandleConnectionErrorPageChoice_ov031_0222e8c8(void) {
	if (GetButtonBarChoice_ov031_02222e0c() != 0) return;
	PlayWifiSetupSoundEffect_ov031_02236878(6);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222e8f0);
}
