#include <globaldefs.h>

extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" int func_ov031_02214334(void);
extern "C" int func_ov031_022151d4(void);
extern "C" int AdvanceAccessPointSearch_ov031_02214a04(void);
extern "C" void SetWifiConnectionStepAndRecordProgress_ov031_02213450(int);
extern "C" int func_ov031_02213c9c(void);
extern "C" int func_ov031_02214928(void);
extern "C" int AdvanceIPStartupAndConnectionTest_ov031_0221525c(void);
extern "C" int func_ov031_022135f4(void);
extern "C" void func_ov031_022135bc(void);
unsigned int DisableIRQInterrupts(void);
void SetIRQInterruptState(int);

// USA: AdvanceWifiConnection_ov031_02212ee8
extern "C" ARM int AdvanceWifiConnection_ov031_02212ee8(void) {
	unsigned int connectionStep = GetWifiConnectionStep_ov031_022134b0();
	if (connectionStep == 1) {
		connectionStep = func_ov031_022151d4();
	} else if (connectionStep < 7) {
		unsigned int priorState = DisableIRQInterrupts();
		connectionStep = AdvanceAccessPointSearch_ov031_02214a04();
		SetWifiConnectionStepAndRecordProgress_ov031_02213450(connectionStep);
		SetIRQInterruptState(priorState);
	} else if (connectionStep < 9) {
		connectionStep = func_ov031_02213c9c();
	} else if (connectionStep < 0xa) {
		connectionStep = func_ov031_02214928();
	} else if (connectionStep < 0x10) {
		connectionStep = AdvanceIPStartupAndConnectionTest_ov031_0221525c();
	} else if (connectionStep == 0x11) {
		connectionStep = func_ov031_02214334();
	}
	SetWifiConnectionStepAndRecordProgress_ov031_02213450(connectionStep);
	if (connectionStep == 0x10) {
		int connectResult = func_ov031_022135f4();
		func_ov031_022135bc();
		return connectResult;
	} else if (connectionStep != 0x12) {
		return 0;
	} else {
		func_ov031_022135bc();
		return -1;
	}
}
