#include <globaldefs.h>

extern "C" void LoadFileToVRAM_ov031_022234d8(void* path, void* loadToVRAM);
extern "C" int GetLocalizedPath_ov031_02223478(void* path);
extern "C" int LoadFile_ov031_0223b61c(int path, int outLength, int alignAndDir);
extern "C" void CreateMainBG2ScreenBuffer_ov031_02234ea8(void* screenDataFile);
extern "C" void MarkMainBG2ScreenForUpload_ov031_02234f34();

extern "C" void LoadToMainObjStandardPalette(int, int, unsigned int);
extern "C" void LoadToMainBG3CharacterData(int, int, unsigned int);
extern "C" void LoadToMainBG2CharacterData(int, int, unsigned int);
extern "C" void LoadToMainBGStandardPalette(int, int, unsigned int);
extern "C" void LoadToMainBG3ScreenData(int, int, unsigned int);

struct Struct_ov031_02248fd3 { char unknown_0_[23]; };
struct Struct_ov031_02248fa8 { char unknown_0_[21]; };
struct Struct_ov031_02248fbd { char unknown_0_[22]; };
extern Struct_ov031_02248fd3 gConnectionSettingsMainBG2ScreenDataFileName_ov031_02248fd3;
extern Struct_ov031_02248fa8 gSetupMethodAndConnectionSettingsMainBGPaletteFileName_ov031_02248fa8;
extern Struct_ov031_02248fbd gSetupMethodAndConnectionSettingsChosenButtonPaletteFileName_ov031_02248fbd;

extern unsigned char gSettingsEntryMainObjPaletteFileName_ov031_0224bb0c[1];
extern unsigned char gSetupMethodAndConnectionSettingsMainBGCharacterDataFileName_ov031_0224bb20[1];
extern unsigned char gConnectionSettingsMainBG2CharacterDataFileName_ov031_0224bb38[1];
extern unsigned char gConnectionSettingsMainBG3ScreenDataFileName_ov031_0224bb50[1];

struct Struct_ov031_0222ec20 { char unknown_0_[8]; int pScreenDataFile_8_; int pMainBGPaletteFile_c_; int pChosenButtonPaletteFile_10_; void* unknown_14_; };
struct Struct_ov031_02290ca0_2 { char unknown_0_[8]; Struct_ov031_0222ec20* pWork_8_; };
extern Struct_ov031_02290ca0_2 gConnectionSettingsPage_ov031_02290ca0;

// USA: func_ov031_0222ec20
extern "C" ARM void func_ov031_0222ec20(void) {
	Struct_ov031_02248fd3 var0 = gConnectionSettingsMainBG2ScreenDataFileName_ov031_02248fd3;
	Struct_ov031_02248fa8 var1 = gSetupMethodAndConnectionSettingsMainBGPaletteFileName_ov031_02248fa8;
	Struct_ov031_02248fbd var2 = gSetupMethodAndConnectionSettingsChosenButtonPaletteFileName_ov031_02248fbd;

	volatile unsigned short* var3 = (volatile unsigned short*)0x400000c;
	*var3 = (*var3 & 0x43) | 0xe18;

	LoadFileToVRAM_ov031_022234d8(gSettingsEntryMainObjPaletteFileName_ov031_0224bb0c, (void*)LoadToMainObjStandardPalette);
	LoadFileToVRAM_ov031_022234d8(gSetupMethodAndConnectionSettingsMainBGCharacterDataFileName_ov031_0224bb20, (void*)LoadToMainBG3CharacterData);
	LoadFileToVRAM_ov031_022234d8(gConnectionSettingsMainBG2CharacterDataFileName_ov031_0224bb38, (void*)LoadToMainBG2CharacterData);
	LoadFileToVRAM_ov031_022234d8(&var1, (void*)LoadToMainBGStandardPalette);
	LoadFileToVRAM_ov031_022234d8(gConnectionSettingsMainBG3ScreenDataFileName_ov031_0224bb50, (void*)LoadToMainBG3ScreenData);

	int var4 = GetLocalizedPath_ov031_02223478(&var0);
	int var5 = LoadFile_ov031_0223b61c(var4, 0, 4);
	gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pScreenDataFile_8_ = var5;
	CreateMainBG2ScreenBuffer_ov031_02234ea8((void*)gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pScreenDataFile_8_);
	MarkMainBG2ScreenForUpload_ov031_02234f34();
	int var6 = GetLocalizedPath_ov031_02223478(&var1);
	int var7 = LoadFile_ov031_0223b61c(var6, 0, 4);
	gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pMainBGPaletteFile_c_ = var7;
	int var8 = GetLocalizedPath_ov031_02223478(&var2);
	int var9 = LoadFile_ov031_0223b61c(var8, 0, 4);
	gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pChosenButtonPaletteFile_10_ = var9;

	volatile unsigned short* var10 = (volatile unsigned short*)0x4001008;
	volatile unsigned short* var11 = (volatile unsigned short*)0x4000008;
	volatile unsigned short* var12 = (volatile unsigned short*)0x400000a;
	*var10 = (*var10 & ~3) | 3;
	*(var10 + 1) = (*(var10 + 1) & ~3) | 3;
	*var11 = (*var11 & ~3) | 3;
	*var12 = (*var12 & ~3) | 2;
	*(var12 + 1) = (*(var12 + 1) & ~3) | 3;
	*(var12 + 2) = (*(var12 + 2) & ~3) | 2;
}
