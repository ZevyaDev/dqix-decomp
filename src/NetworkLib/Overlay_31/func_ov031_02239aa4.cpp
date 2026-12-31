#include <globaldefs.h>

extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" void StopWirelessSession_ov031_0223a374(void);
extern "C" int RequestDisconnectFromWirelessHost_ov031_02239ad8(void);
extern "C" void SetWirelessState_ov031_02239368(int wirelessState);

// USA: func_ov031_02239aa4
extern "C" ARM void func_ov031_02239aa4(unsigned short* arg0) {
	unsigned short var0 = arg0[1];
	if (var0 != 0) {
		SetWirelessError_ov031_022393e4(var0);
		StopWirelessSession_ov031_0223a374();
		return;
	}
	if (RequestDisconnectFromWirelessHost_ov031_02239ad8() != 0) return;
	SetWirelessState_ov031_02239368(9);
}
