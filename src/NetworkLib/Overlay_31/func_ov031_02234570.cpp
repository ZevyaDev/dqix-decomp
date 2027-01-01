#include <globaldefs.h>

extern int gUSBConnectorGuideMainBGCharacterDataFileName_ov031_0224bdc8;
extern int gUSBConnectorGuideMainBGPaletteFileName_ov031_0224bde0;
extern int gUSBConnectorGuideMainBGScreenDataFileName_ov031_0224bdf8;

typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);
extern "C" void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);

extern "C" int LoadToMainBG2CharacterData(int arg0, int arg1, unsigned int arg2);
extern "C" ARM void LoadToMainBGStandardPalette(int src, int dstOffset, unsigned int size);
extern "C" ARM int LoadToMainBG2ScreenData(int arg0, int arg1, unsigned int arg2);

// USA: SetUpUSBConnectorGuidePageBGs_ov031_02234570
extern "C" ARM void SetUpUSBConnectorGuidePageBGs_ov031_02234570(void) {
    LoadFileToVRAM_ov031_022234d8((int)&gUSBConnectorGuideMainBGCharacterDataFileName_ov031_0224bdc8, (VRAMLoader_ov031_022234d8)LoadToMainBG2CharacterData);
    LoadFileToVRAM_ov031_022234d8((int)&gUSBConnectorGuideMainBGPaletteFileName_ov031_0224bde0, (VRAMLoader_ov031_022234d8)LoadToMainBGStandardPalette);
    LoadFileToVRAM_ov031_022234d8((int)&gUSBConnectorGuideMainBGScreenDataFileName_ov031_0224bdf8, (VRAMLoader_ov031_022234d8)LoadToMainBG2ScreenData);
    volatile unsigned short* subBGControl = (volatile unsigned short*)0x4001008;
    volatile unsigned short* bgControl = (volatile unsigned short*)0x400000a;
    volatile unsigned short* bg0Control = (volatile unsigned short*)0x4000008;
    *subBGControl = (*subBGControl & ~3) | 3;
    *(subBGControl + 1) = (*(subBGControl + 1) & ~3) | 3;
    *bg0Control = (*bg0Control & ~3) | 3;
    *bgControl = (*bgControl & ~3) | 3;
    *(bgControl + 1) = (*(bgControl + 1) & ~3) | 3;
}
