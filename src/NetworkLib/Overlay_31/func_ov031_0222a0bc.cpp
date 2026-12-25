#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern unsigned char gIsTransferConfirmed_ov031_02290c6c;
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222905c(void);
extern "C" void func_ov031_02229bfc(void);

// USA: func_ov031_0222a0bc
extern "C" ARM void func_ov031_0222a0bc(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	if (gIsTransferConfirmed_ov031_02290c6c == 0) {
		if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	}
	if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;

	CloseScreenTextLayer_ov031_0223c7c4(0);

	if (gIsTransferConfirmed_ov031_02290c6c == 0) {
		CloseSubScreenMessage_ov031_02223440();
		HideScreenLayers_ov031_0223cbbc(1, 1);
	}
	HideScreenLayers_ov031_0223cbbc(0, 0x15);

	if (gIsTransferConfirmed_ov031_02290c6c == 0) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222905c);
	} else {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02229bfc);
	}
}
