#include <globaldefs.h>
extern "C" void SetSettingsTransferCompletePageBGPriorities_ov031_02229a0c(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02229a74(void);
// USA: func_ov031_022299ec
extern "C" ARM void func_ov031_022299ec(void) {
	SetSettingsTransferCompletePageBGPriorities_ov031_02229a0c();
	ShowMainScreenMessage_ov031_022235a0(0x1f);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02229a74);
}
