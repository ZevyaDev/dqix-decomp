#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" int EndAccessPointSearch_ov031_022358e8(void);
extern "C" void RemoveWaitIndicator_ov031_02222bdc(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int isSubScreen, int layerMask);
extern "C" void FreeAccessPointSearch_ov031_022357b4(void);
extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void LoadSavedConnectionForEditing_ov031_02236094(int connectionIndex);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int stepIndicatorMode, int hasButtonBar);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void SetWifiSetupPageArguments_ov031_0222750c(int, int);
extern "C" void OpenSetupMethodPage_ov031_02233248(void);
extern "C" void OpenAccessPointListPage_ov031_0222b644(void);

extern unsigned char gAccessPointSearchingPage_ov031_02290cbc;

// USA: func_ov031_022323f0
extern "C" ARM void func_ov031_022323f0(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;

	while (EndAccessPointSearch_ov031_022358e8() == 0) {
	}

	RemoveWaitIndicator_ov031_02222bdc();
	CloseScreenTextLayer_ov031_0223c7c4(0);
	CloseSubScreenMessage_ov031_02223440();
	HideScreenLayers_ov031_0223cbbc(1, 1);
	HideScreenLayers_ov031_0223cbbc(0, 0x15);

	if (gAccessPointSearchingPage_ov031_02290cbc != 1) {
		FreeAccessPointSearch_ov031_022357b4();
		unsigned char var0 = GetEditedConnectionSettings_ov031_02235c70()[0xf4];
		LoadSavedConnectionForEditing_ov031_02236094(var0);
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)OpenSetupMethodPage_ov031_02233248);
		return;
	}

	SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
	SetWifiSetupPageArguments_ov031_0222750c(0, 0);
	SetWifiSetupFrameHandler_ov031_022274c0((int)OpenAccessPointListPage_ov031_0222b644);
}
