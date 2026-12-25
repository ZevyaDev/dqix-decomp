#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" int IsSettingsTransferInactive_ov031_02227840(void);
extern "C" int CloseButtonBar_ov031_02222ddc(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern unsigned char gTransferWaitResult_ov031_02290c7c;
extern "C" void func_ov031_0222ad40(void);

// USA: func_ov031_0222acc0
extern "C" ARM void func_ov031_0222acc0(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	if (gTransferWaitResult_ov031_02290c7c == 0) {
		if (IsSettingsTransferInactive_ov031_02227840() == 0) return;
	}
	CloseButtonBar_ov031_02222ddc();
	if (gTransferWaitResult_ov031_02290c7c == 0) {
		StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
	}
	StartBrightnessFade_ov031_0223c078(3, 0, 0x15, 8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222ad40);
}
