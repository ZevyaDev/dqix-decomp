#include <globaldefs.h>

extern char gAOSSPage_ov031_02290c80;
extern "C" void SetUpAOSSPageBGs_ov031_0222af14(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" int ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" int ShowStepIndicator_ov031_02223518(void *step);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void StartAOSS_ov031_02226e08(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_0222afbc(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);

// USA: func_ov031_0222aeb4
extern "C" ARM void func_ov031_0222aeb4(void) {
	*(short*)(&gAOSSPage_ov031_02290c80 + 2) = 0;
	SetUpAOSSPageBGs_ov031_0222af14();
	ShowConnectionSetupTitle_ov031_022239f4();
	ShowSubScreenMessage_ov031_0222336c(0x36, 0x36 - 0x37, 0);
	ShowStepIndicator_ov031_02223518((void*)2);
	ShowMainScreenMessage_ov031_022235a0(0x22);
	ShowWaitIndicator_ov031_02222b0c(0);
	StartAOSS_ov031_02226e08();
	PlayWifiSetupSoundEffect_ov031_02236878(0xb);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222afbc);
}
