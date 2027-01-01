#include <globaldefs.h>

extern "C" void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" ARM int func_ov031_0223a0ac(short* arg0);
extern "C" int StartWirelessDriver_020d4f7c(int wirelessDriver, int callback, int dmaChannel);

struct Struct_ov031_02290d18_22 { void* unknown_0_; void* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_22 gWirelessSessionContext_ov031_02290d18;

// USA: StartWirelessSessionDriver_ov031_0223a060
extern "C" ARM int StartWirelessSessionDriver_ov031_0223a060(void) {
	SetWirelessState_ov031_02239368(3);
	int startResult = StartWirelessDriver_020d4f7c((int)((char*)gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_ + 0x80), (int)func_ov031_0223a0ac, 2);
	if (startResult == 2) {
		return 1;
	}
	SetWirelessError_ov031_022393e4(startResult);
	SetWirelessState_ov031_02239368(0xa);
	return 0;
}
