#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int StartSettingsTransferDownload_ov031_02227874(void);
extern "C" void* StartSettingsTransferStopTask_ov031_022277e4(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222a9c0(void);

extern unsigned char gSettingsTransferConfirmationPage_ov031_02290c78;

// USA: func_ov031_0222a964
extern "C" ARM void func_ov031_0222a964(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	if (gSettingsTransferConfirmationPage_ov031_02290c78 == 0 && (&gSettingsTransferConfirmationPage_ov031_02290c78)[1] == 1) {
		StartSettingsTransferDownload_ov031_02227874();
	} else {
		StartSettingsTransferStopTask_ov031_022277e4();
	}
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a9c0);
}
