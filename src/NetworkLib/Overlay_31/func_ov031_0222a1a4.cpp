#include <globaldefs.h>

extern int gOptionsMessageMainBGScreenDataFileName_ov031_0224b94c;
extern "C" ARM int LoadToMainBG2ScreenData(int, int, unsigned int);
typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);
extern "C" ARM void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);

// USA: SetUpSettingsTransferCancelledPageBGs_ov031_0222a1a4
extern "C" ARM void SetUpSettingsTransferCancelledPageBGs_ov031_0222a1a4(void) {
	LoadFileToVRAM_ov031_022234d8((int)&gOptionsMessageMainBGScreenDataFileName_ov031_0224b94c, (VRAMLoader_ov031_022234d8)LoadToMainBG2ScreenData);
	volatile unsigned short* subBGControl = (volatile unsigned short*)0x4001008;
	volatile unsigned short* bgControl = (volatile unsigned short*)0x400000a;
	subBGControl[0] = (subBGControl[0] & ~3) | 3;
	subBGControl[1] = (subBGControl[1] & ~3) | 3;
	bgControl[0] = (bgControl[0] & ~3) | 3;
	bgControl[1] = (bgControl[1] & ~3) | 3;
}
