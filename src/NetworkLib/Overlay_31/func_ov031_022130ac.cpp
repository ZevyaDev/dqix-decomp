#include <globaldefs.h>

extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" void FreeWifiConnectionBuffers_ov031_022132d4(void);
extern "C" int AdvanceWifiConnectionClosing_ov031_022141d4(void*);
extern "C" void SetWifiConnectionStepAndRecordProgress_ov031_02213450(int);

// USA: CloseWifiConnection_ov031_022130ac
extern "C" ARM int CloseWifiConnection_ov031_022130ac(void) {
	unsigned char connectionStep = (unsigned char)GetWifiConnectionStep_ov031_022134b0();
	if (connectionStep == 0 || connectionStep == 0x12) {
		FreeWifiConnectionBuffers_ov031_022132d4();
		return 1;
	}
	AdvanceWifiConnectionClosing_ov031_022141d4(&connectionStep);
	SetWifiConnectionStepAndRecordProgress_ov031_02213450(connectionStep);
	return 0;
}
