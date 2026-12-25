#include <globaldefs.h>

struct Struct_ov017_021b2060 { unsigned char unknown_0_[0x439]; unsigned char isUserInfoChecked_439_; };
struct Struct_ov004_0215883c_4 { unsigned char unknown_0_[0x24]; Struct_ov017_021b2060* pWirelessSession_24_; };

// USA: IsUserInfoChecked_ov017_021b2060
extern "C" ARM unsigned char IsUserInfoChecked_ov017_021b2060(Struct_ov004_0215883c_4* wirelessTask) {
	Struct_ov017_021b2060* wirelessSession = wirelessTask->pWirelessSession_24_;
	if (wirelessSession) return wirelessSession->isUserInfoChecked_439_;
	return 0;
}
