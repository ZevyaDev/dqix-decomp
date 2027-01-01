#include <globaldefs.h>

typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);

extern "C" void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);
extern "C" extern int LoadToMainBG2ScreenData(int arg0, int arg1, unsigned int arg2);

extern int gConnectionSetupMessageMainBGScreenDataFileName_ov031_0224bbd0;

// USA: SetUpSimpleStartConnectionWaitPageBGs_ov031_0223117c
extern "C" ARM void SetUpSimpleStartConnectionWaitPageBGs_ov031_0223117c(void) {
    LoadFileToVRAM_ov031_022234d8((int)&gConnectionSetupMessageMainBGScreenDataFileName_ov031_0224bbd0, (VRAMLoader_ov031_022234d8)LoadToMainBG2ScreenData);
    volatile unsigned short* subBGControl = (volatile unsigned short*)0x4001008;
    volatile unsigned short* bg0Control = (volatile unsigned short*)0x4000008;
    volatile unsigned short* bgControl = (volatile unsigned short*)0x400000a;
    *subBGControl = (*subBGControl & ~3) | 3;
    *(subBGControl + 1) = (*(subBGControl + 1) & ~3) | 3;
    *bg0Control = (*bg0Control & ~3) | 3;
    *bgControl = (*bgControl & ~3) | 3;
    *(bgControl + 1) = (*(bgControl + 1) & ~3) | 3;
}
