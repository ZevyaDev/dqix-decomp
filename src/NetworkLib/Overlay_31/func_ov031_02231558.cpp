#include <globaldefs.h>

extern unsigned char gIsSimpleStartSettingsReceived_ov031_02290cb0;
extern "C" void SetUpSimpleStartSettingsWaitPageBGs_ov031_02231594(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void func_ov031_02231614(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

// USA: func_ov031_02231558
extern "C" ARM void func_ov031_02231558(void) {
	(&gIsSimpleStartSettingsReceived_ov031_02290cb0)[0] = 0;
	SetUpSimpleStartSettingsWaitPageBGs_ov031_02231594();
	ShowConnectionSetupTitle_ov031_022239f4();
	ShowMainScreenMessage_ov031_022235a0(0x2a);
	ShowWaitIndicator_ov031_02222b0c(2);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231614);
}
