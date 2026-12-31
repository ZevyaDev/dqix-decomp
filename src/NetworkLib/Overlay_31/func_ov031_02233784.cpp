#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" int CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void SetWifiSetupPageArguments_ov031_0222750c(int, int);
extern "C" void SetConnectionSettingsPageOpener_ov031_02230ef0(unsigned char);

extern "C" void FreeLoadedFile_ov031_0223b710(int);

struct Struct_ov031_02290cc8_5 { char unknown_0_; signed char unknown_1_; unsigned char isMethodChosen_2_; char unknown_3_; int pChosenButtonPaletteFile_4_; };
extern Struct_ov031_02290cc8_5 gSetupMethodPage_ov031_02290cc8;

extern "C" void func_ov031_02232508(void);
extern "C" void func_ov031_02232024(void);
extern "C" void func_ov031_0222aeb4(void);
extern "C" void func_ov031_02231bb0(void);
extern "C" void OpenConnectionSettingsPage_ov031_0222ea24(void);

// USA: func_ov031_02233784
extern "C" ARM void func_ov031_02233784(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;

	FreeCursorSprites_ov031_022238cc();
	CloseSubScreenMessage_ov031_02223440();
	FreeLoadedFile_ov031_0223b710(gSetupMethodPage_ov031_02290cc8.pChosenButtonPaletteFile_4_);
	HideScreenLayers_ov031_0223cbbc(1, 1);
	HideScreenLayers_ov031_0223cbbc(0, 0x14);

	if (gSetupMethodPage_ov031_02290cc8.isMethodChosen_2_ == 0) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232508);
		return;
	}
	switch (gSetupMethodPage_ov031_02290cc8.unknown_1_) {
	case 0:
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232024);
		return;
	case 1:
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222aeb4);
		return;
	case 2:
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231bb0);
		return;
	case 3:
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
		SetWifiSetupPageArguments_ov031_0222750c(0, 0);
		SetConnectionSettingsPageOpener_ov031_02230ef0(1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)OpenConnectionSettingsPage_ov031_0222ea24);
		return;
	}
}
