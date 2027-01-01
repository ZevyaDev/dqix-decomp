#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void FreeLoadedFile_ov031_0223b710(int);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void func_ov031_02232508(void);
extern "C" void func_ov031_0222905c(void);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);

struct Struct_ov031_02290c50 {
	unsigned char cursorIndex_0_;
	unsigned char unknown_1_[3];
	int pChosenButtonPalette_4_;
};

extern Struct_ov031_02290c50 gWifiSetupMenuPage_ov031_02290c50;

// USA: func_ov031_02228444
extern "C" ARM void func_ov031_02228444(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;

	FreeCursorSprites_ov031_022238cc();
	CloseSubScreenMessage_ov031_02223440();
	FreeLoadedFile_ov031_0223b710(gWifiSetupMenuPage_ov031_02290c50.pChosenButtonPalette_4_);
	HideScreenLayers_ov031_0223cbbc(1, 1);
	HideScreenLayers_ov031_0223cbbc(0, 0x14);

	unsigned char var0 = gWifiSetupMenuPage_ov031_02290c50.cursorIndex_0_;
	if (var0 == 0) goto case0;
	if (var0 == 1) goto case1;
	return;
case0:
	SetStepIndicatorAndButtonBarModes_ov031_022274d0(1, 0);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232508);
	return;
case1:
	SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 0);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222905c);
	return;
}
