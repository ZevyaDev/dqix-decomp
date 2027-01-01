#include <globaldefs.h>

extern int gConnectionSetupMessageMainBGScreenDataFileName_ov031_0224bd8c;
extern "C" ARM int LoadToMainBG2ScreenData(int, int, unsigned int);
typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);
extern "C" ARM void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);

// USA: SetUpConnectionSuccessPageBGs_ov031_02233e7c
extern "C" ARM void SetUpConnectionSuccessPageBGs_ov031_02233e7c(void) {
	LoadFileToVRAM_ov031_022234d8((int)&gConnectionSetupMessageMainBGScreenDataFileName_ov031_0224bd8c, (VRAMLoader_ov031_022234d8)LoadToMainBG2ScreenData);
	volatile unsigned short* subBGControl = (volatile unsigned short*)0x4001008;
	volatile unsigned short* bgControl = (volatile unsigned short*)0x400000a;
	subBGControl[0] = (subBGControl[0] & ~3) | 3;
	subBGControl[1] = (subBGControl[1] & ~3) | 3;
	bgControl[0] = (bgControl[0] & ~3) | 3;
	bgControl[1] = (bgControl[1] & ~3) | 3;
}
