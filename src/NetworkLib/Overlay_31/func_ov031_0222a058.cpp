#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM void CloseButtonBar_ov031_02222ddc(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" ARM void func_ov031_0222a0bc(void);
extern unsigned char gIsTransferConfirmed_ov031_02290c6c;

// USA: func_ov031_0222a058
extern "C" ARM void func_ov031_0222a058(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
		return;
	}
	CloseButtonBar_ov031_02222ddc();
	if (gIsTransferConfirmed_ov031_02290c6c == 0) {
		StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
	}
	StartBrightnessFade_ov031_0223c078(3, 0, 0x15, 8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a0bc);
}
