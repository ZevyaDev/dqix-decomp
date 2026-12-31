#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void FreeOAMEntry_ov031_0223da58(void* oamEntry);
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void FreeLoadedFile_ov031_0223b710(void* fileData);
extern "C" void HideScreenLayers_ov031_0223cbbc(int isSubScreen, int layerMask);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int stepIndicatorMode, int hasButtonBar);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void OpenWifiSetupMenuPage_ov031_02228024(void);
extern "C" void func_ov031_02228bac(void);
extern "C" void func_ov031_0222859c(void);
extern "C" void func_ov031_02229e28(void);

struct Struct_ov031_02290c5c_5 {
	unsigned char cursorIndex_0_;
	unsigned char isOptionChosen_1_;
	char unknown_2_[2];
	void* pLoadedFile_4_;
	void* pOAMEntry_8_;
};
extern Struct_ov031_02290c5c_5 gOptionsPage_ov031_02290c5c;

// USA: func_ov031_022295ac
extern "C" ARM void func_ov031_022295ac(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1)) return;
	if (IsBrightnessFadeActive_ov031_0223c054(0)) return;
	if (!IsButtonBarNotClosing_ov031_02222e54()) return;

	FreeOAMEntry_ov031_0223da58(gOptionsPage_ov031_02290c5c.pOAMEntry_8_);
	FreeCursorSprites_ov031_022238cc();
	CloseSubScreenMessage_ov031_02223440();
	FreeLoadedFile_ov031_0223b710(gOptionsPage_ov031_02290c5c.pLoadedFile_4_);
	HideScreenLayers_ov031_0223cbbc(1, 1);
	HideScreenLayers_ov031_0223cbbc(0, 0x14);

	if (gOptionsPage_ov031_02290c5c.isOptionChosen_1_ == 0) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 0);
		SetWifiSetupFrameHandler_ov031_022274c0((int)OpenWifiSetupMenuPage_ov031_02228024);
		return;
	}

	switch (gOptionsPage_ov031_02290c5c.cursorIndex_0_) {
	case 0:
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02228bac);
		break;
	case 1:
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222859c);
		break;
	case 2:
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02229e28);
		break;
	}
}
