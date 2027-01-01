#include <globaldefs.h>

extern "C" void SetUpSettingsTransferRetryPageBGs_ov031_0222a398(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" int ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern unsigned char gTransferRetryPage_ov031_02290c74[];
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222a418(void);

// USA: func_ov031_0222a35c
extern "C" ARM void func_ov031_0222a35c(void) {
	SetUpSettingsTransferRetryPageBGs_ov031_0222a398();
	ShowMainScreenMessage_ov031_022235a0(0x20);
	gTransferRetryPage_ov031_02290c74[0] = ShowSubScreenMessage_ov031_0222336c(0x3c, 0x3c - 0x3d, 0);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a418);
}
