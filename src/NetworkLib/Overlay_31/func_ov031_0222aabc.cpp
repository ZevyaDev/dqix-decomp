#include <globaldefs.h>

extern "C" void CreateAndStartSettingsTransfer_ov031_022276f8(int);
extern "C" void func_ov031_0222ae38(void);
extern unsigned char gTransferWaitResult_ov031_02290c7c;
extern "C" void SetUpSettingsTransferWaitPageBGs_ov031_0222ab08(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222ab88(void);

// USA: func_ov031_0222aabc
extern "C" ARM void func_ov031_0222aabc(void) {
	CreateAndStartSettingsTransfer_ov031_022276f8((int)func_ov031_0222ae38);
	gTransferWaitResult_ov031_02290c7c = 0;
	SetUpSettingsTransferWaitPageBGs_ov031_0222ab08();
	ShowMainScreenMessage_ov031_022235a0(0x1c);
	ShowWaitIndicator_ov031_02222b0c(0);
	PlayWifiSetupSoundEffect_ov031_02236878(0xb);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222ab88);
}
