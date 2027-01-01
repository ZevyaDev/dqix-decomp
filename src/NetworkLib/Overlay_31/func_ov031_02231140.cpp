#include <globaldefs.h>

extern unsigned char gHasSimpleStartAccessPointAnswered_ov031_02290cac;
extern "C" void SetUpSimpleStartConnectionWaitPageBGs_ov031_0223117c(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void func_ov031_022311fc(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

// USA: func_ov031_02231140
extern "C" ARM void func_ov031_02231140(void) {
	(&gHasSimpleStartAccessPointAnswered_ov031_02290cac)[0] = 0;
	SetUpSimpleStartConnectionWaitPageBGs_ov031_0223117c();
	ShowConnectionSetupTitle_ov031_022239f4();
	ShowMainScreenMessage_ov031_022235a0(0x25);
	ShowWaitIndicator_ov031_02222b0c(1);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022311fc);
}
