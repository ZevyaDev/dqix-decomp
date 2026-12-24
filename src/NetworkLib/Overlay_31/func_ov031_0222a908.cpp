#include <globaldefs.h>

extern "C" int IsDialogOpen_ov031_02237eb0(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222a964(void);

extern unsigned char gSettingsTransferConfirmationPage_ov031_02290c78;

// USA: func_ov031_0222a908
extern "C" ARM void func_ov031_0222a908(void) {
	if (IsDialogOpen_ov031_02237eb0() != 0) return;
	if ((&gSettingsTransferConfirmationPage_ov031_02290c78)[1] == 0) {
		StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
	}
	StartBrightnessFade_ov031_0223c078(3, 0, 0x15, 8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a964);
}
