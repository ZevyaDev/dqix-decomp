#include <globaldefs.h>

extern unsigned char gIsEraseConfirmed_ov031_02290c58;
extern "C" void SetUpWifiEraseConfirmationPageBGs_ov031_022285e4(void);
extern "C" void ShowPageTitle_ov031_02223998(int);
extern "C" int ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_02228664(void);

// USA: func_ov031_0222859c
extern "C" ARM void func_ov031_0222859c(void) {
	gIsEraseConfirmed_ov031_02290c58 = 0;
	SetUpWifiEraseConfirmationPageBGs_ov031_022285e4();
	ShowPageTitle_ov031_02223998(0x12);
	ShowSubScreenMessage_ov031_0222336c(0x3b, 0x3b - 0x3c, 0);
	ShowMainScreenMessage_ov031_022235a0(0x17);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02228664);
}
