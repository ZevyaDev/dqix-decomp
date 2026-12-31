#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_022339a8(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02233700(void);
extern unsigned char gSetupMethodPage_ov031_02290cc8[3];

// USA: HandleSetupMethodChoice_ov031_022336ac
extern "C" ARM void HandleSetupMethodChoice_ov031_022336ac(void) {
	int choice = GetButtonBarChoice_ov031_02222e0c();
	switch (choice) {
	case 0:
		PlayWifiSetupSoundEffect_ov031_02236878(7);
		break;
	case 1:
		PlayWifiSetupSoundEffect_ov031_02236878(6);
		func_ov031_022339a8();
		gSetupMethodPage_ov031_02290cc8[2] = 1;
		break;
	default:
		return;
	}
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233700);
}
