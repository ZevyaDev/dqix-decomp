#include <globaldefs.h>

extern unsigned char gSimpleStartCompleteFrameCount_ov031_02290cb4;
extern "C" void SetUpSimpleStartCompletePageBGs_ov031_022319c4(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_02231a44(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

// USA: func_ov031_02231988
extern "C" ARM void func_ov031_02231988(void) {
	(&gSimpleStartCompleteFrameCount_ov031_02290cb4)[0] = 0;
	SetUpSimpleStartCompletePageBGs_ov031_022319c4();
	ShowConnectionSetupTitle_ov031_022239f4();
	ShowMainScreenMessage_ov031_022235a0(0x26);
	PlayWifiSetupSoundEffect_ov031_02236878(0x10);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231a44);
}
