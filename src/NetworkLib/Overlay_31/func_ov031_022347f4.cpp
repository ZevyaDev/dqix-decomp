#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int);
extern "C" int CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);

extern unsigned char gIsUSBConnectorInstallConfirmed_ov031_02290ce0;
extern "C" void func_ov031_02232508(void);
extern "C" void func_ov031_022348cc(void);

// USA: func_ov031_022347f4
extern "C" ARM void func_ov031_022347f4(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	if (gIsUSBConnectorInstallConfirmed_ov031_02290ce0 == 0) {
		if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	}
	if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;

	CloseScreenTextLayer_ov031_0223c7c4(0);
	if (gIsUSBConnectorInstallConfirmed_ov031_02290ce0 == 0) {
		CloseSubScreenMessage_ov031_02223440();
		HideScreenLayers_ov031_0223cbbc(1, 1);
	}
	HideScreenLayers_ov031_0223cbbc(0, 0x15);

	if (gIsUSBConnectorInstallConfirmed_ov031_02290ce0 == 0) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232508);
		return;
	}
	SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022348cc);
}
