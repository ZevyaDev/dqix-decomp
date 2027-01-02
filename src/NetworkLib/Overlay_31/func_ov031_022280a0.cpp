#include <globaldefs.h>

extern "C" void LoadFileToVRAM_ov031_022234d8(void* path, void* loadToVRAM);
extern "C" int GetLocalizedPath_ov031_02223478(void* path);
extern "C" int LoadFile_ov031_0223b61c(int path, int outLength, int alignAndDir);

extern "C" void LoadToMainBG2CharacterData(int, int, unsigned int);
extern "C" void LoadToMainBGStandardPalette(int, int, unsigned int);
extern "C" void LoadToMainBG2ScreenData(int, int, unsigned int);

struct Struct_ov031_02248dae {
	unsigned char fileName_0_[22];
};

extern Struct_ov031_02248dae gWifiSetupMenuAndConnectionListChosenButtonPaletteFileName_ov031_02248dae;
extern unsigned char gWifiSetupMenuAndConnectionListMainBGCharacterDataFileName_ov031_0224b82c[1];
extern unsigned char gWifiSetupMenuAndConnectionListMainBGPaletteFileName_ov031_0224b844[1];
extern unsigned char gWifiSetupMenuMainBGScreenDataFileName_ov031_0224b85c[1];
extern unsigned char gWifiSetupMenuPage_ov031_02290c50[8];

// USA: func_ov031_022280a0
extern "C" ARM void func_ov031_022280a0(void) {
	Struct_ov031_02248dae var0 = gWifiSetupMenuAndConnectionListChosenButtonPaletteFileName_ov031_02248dae;

	LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuAndConnectionListMainBGCharacterDataFileName_ov031_0224b82c, (void*)LoadToMainBG2CharacterData);
	LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuAndConnectionListMainBGPaletteFileName_ov031_0224b844, (void*)LoadToMainBGStandardPalette);
	LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuMainBGScreenDataFileName_ov031_0224b85c, (void*)LoadToMainBG2ScreenData);

	int var1 = GetLocalizedPath_ov031_02223478(var0.fileName_0_);
	int var2 = LoadFile_ov031_0223b61c(var1, 0, 4);
	*(int*)(gWifiSetupMenuPage_ov031_02290c50 + 4) = var2;

	unsigned short* var3 = (unsigned short*)0x4001008;
	unsigned short* var4 = (unsigned short*)0x400000a;
	var3[0] = (var3[0] & ~3) | 3;
	var3[1] = (var3[1] & ~3) | 3;
	var4[0] = (var4[0] & ~3) | 3;
	var4[1] = (var4[1] & ~3) | 3;
}
