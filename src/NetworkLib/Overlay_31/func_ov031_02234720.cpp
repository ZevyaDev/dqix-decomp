#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern unsigned char gIsUSBConnectorInstallConfirmed_ov031_02290ce0;
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234770(void);

// USA: HandleUSBConnectorGuidePageChoice_ov031_02234720
extern "C" ARM void HandleUSBConnectorGuidePageChoice_ov031_02234720(void) {
	int choice = GetButtonBarChoice_ov031_02222e0c();
	if (choice == 0) goto isZero;
	if (choice == 1) goto isOne;
	return;
isZero:
	PlayWifiSetupSoundEffect_ov031_02236878(7);
	goto shared;
isOne:
	PlayWifiSetupSoundEffect_ov031_02236878(6);
	gIsUSBConnectorInstallConfirmed_ov031_02290ce0 = 1;
shared:
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234770);
}
