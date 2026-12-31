#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM int IsStepIndicatorNotClosing_ov031_02237388(void);
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void FreeSprite_ov031_0223ba20(int sprite);
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void FreeLoadedFile_ov031_0223b710(int fileData);
typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);
extern "C" void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);
extern "C" extern int LoadToMainObjStandardPalette(int, int, unsigned int);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void OpenWifiSetupMenuPage_ov031_02228024(void);
extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void OpenSetupMethodPage_ov031_02233248(void);
extern "C" void SetWifiSetupPageArguments_ov031_0222750c(int, int);
extern "C" void SetConnectionSettingsPageOpener_ov031_02230ef0(unsigned char);
extern "C" void OpenConnectionSettingsPage_ov031_0222ea24(void);
extern "C" void func_ov031_02234520(void);
extern "C" int FreeAndClearPointer_ov031_0223cf70(void*);

struct Struct_ov031_02232b44 {
	int pPaletteFile_0_;
	int connectionSprites_4_[3];
	int configuredMarkSprites_10_[3];
	unsigned char unknown_1c_;
	unsigned char unknown_1d_;
};

struct Struct_ov031_02290cc0_6 {
	unsigned char cursorIndex_0_;
	unsigned char unknown_1_[3];
	Struct_ov031_02232b44* pWork_4_;
};

extern Struct_ov031_02290cc0_6 gConnectionListPage_ov031_02290cc0;
extern int gWifiSetupMainObjPaletteFileName_ov031_0224bcec;
extern char data_ov031_02290cc4;

// USA: func_ov031_02232b44
extern "C" ARM void func_ov031_02232b44(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	if (IsStepIndicatorNotClosing_ov031_02237388() == 0) return;
	if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;

	Struct_ov031_02290cc0_6* var0 = &gConnectionListPage_ov031_02290cc0;
	unsigned int var1 = 0;
	do {
		int var2 = var0->pWork_4_->connectionSprites_4_[var1];
		if (var2 != 0) {
			FreeSprite_ov031_0223ba20(var2);
		}
		var1++;
	} while (var1 < 3);
	var0 = &gConnectionListPage_ov031_02290cc0;
	var1 = 0;
	do {
		int var3 = var0->pWork_4_->configuredMarkSprites_10_[var1];
		if (var3 != 0) {
			FreeSprite_ov031_0223ba20(var3);
		}
		var1++;
	} while (var1 < 3);

	FreeCursorSprites_ov031_022238cc();
	CloseSubScreenMessage_ov031_02223440();
	FreeLoadedFile_ov031_0223b710(gConnectionListPage_ov031_02290cc0.pWork_4_->pPaletteFile_0_);
	LoadFileToVRAM_ov031_022234d8((int)&gWifiSetupMainObjPaletteFileName_ov031_0224bcec, (VRAMLoader_ov031_022234d8)LoadToMainObjStandardPalette);
	HideScreenLayers_ov031_0223cbbc(1, 1);
	HideScreenLayers_ov031_0223cbbc(0, 0x14);

	if (gConnectionListPage_ov031_02290cc0.pWork_4_->unknown_1d_ == 2) {
		SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 0);
		SetWifiSetupFrameHandler_ov031_022274c0((int)OpenWifiSetupMenuPage_ov031_02228024);
	} else {
		switch (gConnectionListPage_ov031_02290cc0.cursorIndex_0_) {
		case 0:
		case 1:
		case 2:
			SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
			if (*(unsigned char*)(GetEditedConnectionSettings_ov031_02235c70() + 0xe7) == 0xff) {
				SetWifiSetupFrameHandler_ov031_022274c0((int)OpenSetupMethodPage_ov031_02233248);
			} else {
				SetWifiSetupPageArguments_ov031_0222750c(0, 0);
				SetConnectionSettingsPageOpener_ov031_02230ef0(0);
				SetWifiSetupFrameHandler_ov031_022274c0((int)OpenConnectionSettingsPage_ov031_0222ea24);
			}
			break;
		case 3:
			SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
			SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234520);
			break;
		}
	}
	FreeAndClearPointer_ov031_0223cf70(&data_ov031_02290cc4);
}
