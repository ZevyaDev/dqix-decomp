#include <globaldefs.h>
extern "C" void SetSettingsTransferNoticePageBGPriorities_ov031_02229c1c(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02229c84(void);
// USA: func_ov031_02229bfc
extern "C" ARM void func_ov031_02229bfc(void) {
	SetSettingsTransferNoticePageBGPriorities_ov031_02229c1c();
	ShowMainScreenMessage_ov031_022235a0(0x1a);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02229c84);
}
