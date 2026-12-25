#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" void RemoveWaitIndicator_ov031_02222bdc(void);
extern "C" int CloseSubScreenMessage_ov031_02223440(void);
extern "C" int HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void OpenSetupMethodPage_ov031_02233248(void);
extern "C" void func_ov031_02231988(void);

extern "C" ARM int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" ARM void* CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen);
extern "C" ARM int EndSimpleStart_ov031_02227ba4(void);
extern "C" ARM void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int stepIndicatorMode, int hasButtonBar);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

extern unsigned char gIsSimpleStartSettingsReceived_ov031_02290cb0;

// USA: func_ov031_022317a8
extern "C" ARM void func_ov031_022317a8(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) {
		return;
	}
	if (gIsSimpleStartSettingsReceived_ov031_02290cb0 == 0) {
		if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
			return;
		}
	}
	if (IsButtonBarNotClosing_ov031_02222e54() == 0) {
		return;
	}
	RemoveWaitIndicator_ov031_02222bdc();
	CloseScreenTextLayer_ov031_0223c7c4(0);
	if (gIsSimpleStartSettingsReceived_ov031_02290cb0 == 0) {
		CloseSubScreenMessage_ov031_02223440();
		HideScreenLayers_ov031_0223cbbc(1, 1);
	}
	EndSimpleStart_ov031_02227ba4();
	if (gIsSimpleStartSettingsReceived_ov031_02290cb0 == 0) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)OpenSetupMethodPage_ov031_02233248);
		return;
	}
	SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 0);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231988);
}
