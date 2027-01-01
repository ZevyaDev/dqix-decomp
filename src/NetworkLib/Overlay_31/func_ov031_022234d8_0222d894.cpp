#include <globaldefs.h>

typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);
extern "C" ARM void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);

extern "C" int LoadToMainObjStandardPalette(int arg0, int arg1, unsigned int arg2);
extern "C" int LoadToMainBG2CharacterData(int arg0, int arg1, unsigned int arg2);
extern "C" void LoadToMainBGStandardPalette(int src, int dstOffset, unsigned int size);
extern "C" int LoadToMainBG2ScreenData(int arg0, int arg1, unsigned int arg2);

extern int gSettingsEntryMainObjPaletteFileName_ov031_0224ba80;
extern int gConnectionSetupMainBGCharacterDataFileName_ov031_0224ba94;
extern int gConnectionSetupMainBGPaletteFileName_ov031_0224baac;
extern int gAddressEntryMainBGScreenDataFileName_ov031_0224bac4;

// USA: SetUpAddressEntryPageGraphics_ov031_0222d894
extern "C" ARM void SetUpAddressEntryPageGraphics_ov031_0222d894(void) {
    LoadFileToVRAM_ov031_022234d8((int)&gSettingsEntryMainObjPaletteFileName_ov031_0224ba80, (VRAMLoader_ov031_022234d8)LoadToMainObjStandardPalette);
    LoadFileToVRAM_ov031_022234d8((int)&gConnectionSetupMainBGCharacterDataFileName_ov031_0224ba94, (VRAMLoader_ov031_022234d8)LoadToMainBG2CharacterData);
    LoadFileToVRAM_ov031_022234d8((int)&gConnectionSetupMainBGPaletteFileName_ov031_0224baac, (VRAMLoader_ov031_022234d8)LoadToMainBGStandardPalette);
    LoadFileToVRAM_ov031_022234d8((int)&gAddressEntryMainBGScreenDataFileName_ov031_0224bac4, (VRAMLoader_ov031_022234d8)LoadToMainBG2ScreenData);

    volatile unsigned short* subBG0Control = (volatile unsigned short*)0x4001008;
    volatile unsigned short* subBG1Control = (volatile unsigned short*)0x400100a;
    volatile unsigned short* bg0Control = (volatile unsigned short*)0x4000008;
    volatile unsigned short* bg1Control = (volatile unsigned short*)0x400000a;
    volatile unsigned short* bg2Control = (volatile unsigned short*)0x400000c;

    *subBG0Control = (*subBG0Control & ~3) | 3;
    *subBG1Control = (*subBG1Control & ~3) | 3;
    *bg0Control = (*bg0Control & ~3) | 2;
    *bg1Control = (*bg1Control & ~3) | 3;
    *bg2Control = (*bg2Control & ~3) | 3;
}
