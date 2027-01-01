#include <globaldefs.h>

typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);

extern "C" void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);

extern "C" extern int LoadToMainBG2CharacterData(int, int, unsigned int);
extern "C" extern void LoadToMainBGStandardPalette(int, int, unsigned int);
extern "C" extern int LoadToMainBG2ScreenData(int, int, unsigned int);

extern char gConnectionSetupMainBGCharacterDataFileName_ov031_0224bb8c;
extern char gConnectionSetupMainBGPaletteFileName_ov031_0224bba4;
extern char gConnectionSetupBlankMainBGScreenDataFileName_ov031_0224bbbc;

// USA: SetUpSettingsChangesSavedPageBGs_ov031_02230f20
extern "C" ARM void SetUpSettingsChangesSavedPageBGs_ov031_02230f20(void) {
	LoadFileToVRAM_ov031_022234d8((int)&gConnectionSetupMainBGCharacterDataFileName_ov031_0224bb8c, (VRAMLoader_ov031_022234d8)LoadToMainBG2CharacterData);
	LoadFileToVRAM_ov031_022234d8((int)&gConnectionSetupMainBGPaletteFileName_ov031_0224bba4, (VRAMLoader_ov031_022234d8)LoadToMainBGStandardPalette);
	LoadFileToVRAM_ov031_022234d8((int)&gConnectionSetupBlankMainBGScreenDataFileName_ov031_0224bbbc, (VRAMLoader_ov031_022234d8)LoadToMainBG2ScreenData);

	unsigned short *subBGControl = (unsigned short*)0x4001008;
	unsigned short *bgControl = (unsigned short*)0x400000a;
	subBGControl[0] = (subBGControl[0] & ~3) | 3;
	subBGControl[1] = (subBGControl[1] & ~3) | 3;
	bgControl[0] = (bgControl[0] & ~3) | 3;
	bgControl[1] = (bgControl[1] & ~3) | 3;
}
