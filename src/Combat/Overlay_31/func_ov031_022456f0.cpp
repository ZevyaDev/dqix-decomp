#include <globaldefs.h>

struct Struct_ov031_022456f0 { unsigned char unknown_0_[0x34]; unsigned char sessionState_34_; unsigned char sessionStep_35_; };

// USA: StartWirelessSessionClose_ov031_022456f0
extern "C" ARM int StartWirelessSessionClose_ov031_022456f0(Struct_ov031_022456f0* wirelessSession) {
	if (wirelessSession->sessionState_34_ == 7 || wirelessSession->sessionState_34_ == 6) {
		wirelessSession->sessionStep_35_ = 5;
		return 1;
	}
	return 0;
}
