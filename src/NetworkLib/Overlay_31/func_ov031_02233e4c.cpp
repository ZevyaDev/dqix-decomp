#include <globaldefs.h>

extern "C" void SetUpConnectionSuccessPageBGs_ov031_02233e7c(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void func_ov031_02233ee8(void);
extern unsigned char gConnectionSuccessFrameCount_ov031_02290cd8;
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

// USA: func_ov031_02233e4c
extern "C" ARM void func_ov031_02233e4c(void) {
	(&gConnectionSuccessFrameCount_ov031_02290cd8)[0] = 0;
	SetUpConnectionSuccessPageBGs_ov031_02233e7c();
	ShowMainScreenMessage_ov031_022235a0(0x2d);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233ee8);
}
