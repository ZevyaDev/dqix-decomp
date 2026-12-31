#include <globaldefs.h>

extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" int func_020d559c(int, unsigned int);
extern "C" void func_ov031_02239b10(void);
extern "C" void SetWirelessError_ov031_022393e4(int);
extern "C" int ResetWirelessOrMarkFailed_ov031_0223a358(void);

// USA: RequestDisconnectFromWirelessHost_ov031_02239ad8
extern "C" ARM int RequestDisconnectFromWirelessHost_ov031_02239ad8(void) {
	SetWirelessState_ov031_02239368(3);
	int requestResult = func_020d559c((int)func_ov031_02239b10, 0);
	if (requestResult == 2) return 1;
	SetWirelessError_ov031_022393e4(requestResult);
	ResetWirelessOrMarkFailed_ov031_0223a358();
	return 0;
}
