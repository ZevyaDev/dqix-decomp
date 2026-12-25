#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern unsigned char gTransferWaitResult_ov031_02290c7c;
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" int IsSettingsTransferInactive_ov031_02227840(void);
extern "C" void RemoveWaitIndicator_ov031_02222bdc(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int);
extern "C" int CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222905c(void);
extern "C" void func_ov031_0222a35c(void);
extern "C" void func_ov031_0222a6c4(void);

// USA: func_ov031_0222ad40
extern "C" ARM void func_ov031_0222ad40(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	if (gTransferWaitResult_ov031_02290c7c == 0) {
		if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	}
	if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;
	if (gTransferWaitResult_ov031_02290c7c == 0) {
		if (IsSettingsTransferInactive_ov031_02227840() == 0) return;
	}

	RemoveWaitIndicator_ov031_02222bdc();
	CloseScreenTextLayer_ov031_0223c7c4(0);

	if (gTransferWaitResult_ov031_02290c7c == 0) {
		CloseSubScreenMessage_ov031_02223440();
		HideScreenLayers_ov031_0223cbbc(1, 1);
	}
	HideScreenLayers_ov031_0223cbbc(0, 0x15);

	unsigned char var0 = gTransferWaitResult_ov031_02290c7c;
	if (var0 == 0) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222905c);
		return;
	}
	if (var0 == 2) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a35c);
		return;
	}
	SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a6c4);
}
