#include <globaldefs.h>

extern "C" void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" ARM int StartWirelessExchange_020d5898(int callback, int receiveBuffer, int receiveBufferSize, int sendBuffer, unsigned short sendBufferSize, unsigned short arg5);
extern "C" void func_ov031_022397bc(void);

struct Struct_ov031_02239724 { unsigned char unknown_0_[0x40]; int wirelessState_40_; };
struct Struct_ov031_02290d18_11 { unsigned char unknown_0_[4]; Struct_ov031_02239724* pWirelessSession_4_; };
extern Struct_ov031_02290d18_11 gWirelessSessionContext_ov031_02290d18;

// USA: StartWirelessExchange_ov031_02239724
extern "C" ARM int StartWirelessExchange_ov031_02239724(void) {
	if ((unsigned int)(gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_ - 4) <= 2) {
		return 1;
	}
	SetWirelessState_ov031_02239368(4);
	char* sessionBytes = (char*)gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_;
	int sendBufferSize = *(int*)(sessionBytes + 0x1000 + 0x2a0);
	int receiveBufferSize = (unsigned short)*(int*)(sessionBytes + 0x1000 + 0x2a4);
	int requestResult = StartWirelessExchange_020d5898((int)func_ov031_022397bc, (int)(sessionBytes + 0x1060), receiveBufferSize, (int)(sessionBytes + 0xf80), (unsigned short)sendBufferSize, 1);
	if (requestResult == 2) {
		return 1;
	}
	SetWirelessError_ov031_022393e4(requestResult);
	return 0;
}
