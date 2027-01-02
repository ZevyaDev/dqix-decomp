#include <globaldefs.h>

struct Struct_ov031_02239550 { unsigned char unknown_0_[0x40]; int wirelessState_40_; unsigned char unknown_44_[0xc]; short ownConsoleIndex_50_; short connectedConsoleMask_52_; };
struct Struct_ov031_02290d18_9 { unsigned char unknown_0_[4]; struct Struct_ov031_02239550* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_9 gWirelessSessionContext_ov031_02290d18;

extern "C" void func_ov031_022395b4(void);
extern "C" int StartWirelessHosting_020d5204(int callback);
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode);

// USA: RequestWirelessHosting_ov031_02239550
extern "C" ARM int RequestWirelessHosting_ov031_02239550(void) {
	if ((unsigned int)(gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_ - 4) <= 2) return 1;
	int requestResult = StartWirelessHosting_020d5204((int)func_ov031_022395b4);
	if (requestResult != 2) {
		SetWirelessError_ov031_022393e4(requestResult);
		return 0;
	}
	gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->ownConsoleIndex_50_ = 0;
	gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->connectedConsoleMask_52_ = 1;
	return 1;
}
