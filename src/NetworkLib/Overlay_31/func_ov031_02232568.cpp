#include <globaldefs.h>

extern "C" void LoadFileToVRAM_ov031_022234d8(void* path, void* loadToVRAM);
extern "C" int GetLocalizedPath_ov031_02223478(void* path);
extern "C" int LoadFile_ov031_0223b61c(int path, int outLength, int alignAndDir);
extern "C" void ShowScreenLayers_ov031_0223cb68(int isSubScreen, int layerMask);

extern "C" void LoadToMainObjStandardPalette(int, int, unsigned int);
extern "C" void LoadToMainBG2CharacterData(int, int, unsigned int);
extern "C" void LoadToMainBGStandardPalette(int, int, unsigned int);
extern "C" void LoadToMainBG2ScreenData(int, int, unsigned int);

struct Struct_ov031_0224906c {
	unsigned char unknown_0_[22];
};

extern Struct_ov031_0224906c gWifiSetupMenuAndConnectionListChosenButtonPaletteFileName_ov031_0224906c;
extern unsigned char gConnectionListMainObjPaletteFileName_ov031_0224bc94[1];
extern unsigned char gWifiSetupMenuAndConnectionListMainBGCharacterDataFileName_ov031_0224bca8[1];
extern unsigned char gWifiSetupMenuAndConnectionListMainBGPaletteFileName_ov031_0224bcc0[1];
extern unsigned char gConnectionListMainBGScreenDataFileName_ov031_0224bcd8[1];

struct Struct_ov031_02290cc0_2 { void* unknown_0_; void* unknown_4_; };
extern Struct_ov031_02290cc0_2 gConnectionListPage_ov031_02290cc0;

// USA: func_ov031_02232568
extern "C" ARM void func_ov031_02232568(void) {
	Struct_ov031_0224906c var0 = gWifiSetupMenuAndConnectionListChosenButtonPaletteFileName_ov031_0224906c;

	LoadFileToVRAM_ov031_022234d8(gConnectionListMainObjPaletteFileName_ov031_0224bc94, (void*)LoadToMainObjStandardPalette);
	LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuAndConnectionListMainBGCharacterDataFileName_ov031_0224bca8, (void*)LoadToMainBG2CharacterData);
	LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuAndConnectionListMainBGPaletteFileName_ov031_0224bcc0, (void*)LoadToMainBGStandardPalette);
	LoadFileToVRAM_ov031_022234d8(gConnectionListMainBGScreenDataFileName_ov031_0224bcd8, (void*)LoadToMainBG2ScreenData);

	int var1 = GetLocalizedPath_ov031_02223478(var0.unknown_0_);

	int var2 = LoadFile_ov031_0223b61c(var1, 0, 4);
	*(int*)gConnectionListPage_ov031_02290cc0.unknown_4_ = var2;
	ShowScreenLayers_ov031_0223cb68(1, 0x10);

	unsigned short* var3 = (unsigned short*)0x4001008;
	unsigned short* var4 = (unsigned short*)0x400000a;
	var3[0] = (var3[0] & ~3) | 3;
	var3[1] = (var3[1] & ~3) | 3;
	var4[0] = (var4[0] & ~3) | 3;
	var4[1] = (var4[1] & ~3) | 3;
}
