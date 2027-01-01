#include <globaldefs.h>

struct Struct_ov031_022393e4 { unsigned char unknown_0_[0x40]; int wirelessState_40_; unsigned char unknown_44_[0x10]; int errorCode_54_; };
struct Struct_ov031_02290d18_7 { unsigned char unknown_0_[4]; struct Struct_ov031_022393e4* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_7 gWirelessSessionContext_ov031_02290d18;

// USA: SetWirelessError_ov031_022393e4
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode) {
	int wirelessState = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_;
	if ((unsigned int)(wirelessState - 9) > 1) {
		gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->errorCode_54_ = errorCode;
	}
}
