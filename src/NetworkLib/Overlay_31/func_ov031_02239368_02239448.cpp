#include <globaldefs.h>

struct Struct_ov031_02290d18_6 { void* unknown_0_; void* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_6 gWirelessSessionContext_ov031_02290d18;

extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" ARM void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" int SendPreHostingCallbackResult_ov031_022394b4(void);
extern "C" int RequestWirelessHosting_ov031_02239550(void);

// USA: func_ov031_02239448
extern "C" ARM void func_ov031_02239448(unsigned short* arg0) {
	unsigned short var0 = arg0[1];
	if (var0 != 0) {
		SetWirelessError_ov031_022393e4(var0);
		SetWirelessState_ov031_02239368(9);
		return;
	}
	if (*(int*)((char*)gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_ + 0x1000 + 0x3ac) != 0) {
		if (SendPreHostingCallbackResult_ov031_022394b4() == 0) {
			SetWirelessState_ov031_02239368(9);
		}
		return;
	}
	if (RequestWirelessHosting_ov031_02239550() == 0) {
		SetWirelessState_ov031_02239368(9);
	}
}
