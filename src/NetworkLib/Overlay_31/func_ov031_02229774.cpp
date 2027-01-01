#include <globaldefs.h>

extern "C" void SetUpSettingsTransferProgressPageBGs_ov031_022297ac(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void ShowSignalStrengthIcon_ov031_02223a64(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222982c(void);

// USA: func_ov031_02229774
extern "C" ARM void func_ov031_02229774(void) {
	SetUpSettingsTransferProgressPageBGs_ov031_022297ac();
	ShowMainScreenMessage_ov031_022235a0(0x1e);
	ShowWaitIndicator_ov031_02222b0c(0);
	ShowSignalStrengthIcon_ov031_02223a64(1);
	PlayWifiSetupSoundEffect_ov031_02236878(0xb);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222982c);
}
