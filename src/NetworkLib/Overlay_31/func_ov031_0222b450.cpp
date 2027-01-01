#include <globaldefs.h>

extern unsigned char gAOSSCompleteFrameCount_ov031_02290c88;
extern "C" void SetUpAOSSCompletePageBGs_ov031_0222b48c(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222b4f8(void);

// USA: func_ov031_0222b450
extern "C" ARM void func_ov031_0222b450(void) {
	gAOSSCompleteFrameCount_ov031_02290c88 = 0;
	SetUpAOSSCompletePageBGs_ov031_0222b48c();
	ShowConnectionSetupTitle_ov031_022239f4();
	ShowMainScreenMessage_ov031_022235a0(0x23);
	PlayWifiSetupSoundEffect_ov031_02236878(0x10);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222b4f8);
}
