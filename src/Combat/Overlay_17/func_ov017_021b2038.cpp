#include <globaldefs.h>

struct Struct_ov017_021b2038 { unsigned char unknown_0_[0x35]; unsigned char sessionStep_35_; };
struct Struct_ov004_021583a8_5 { unsigned char unknown_0_[0x24]; Struct_ov017_021b2038* pWirelessSession_24_; };

// USA: GetWirelessSessionStep_ov017_021b2038
extern "C" ARM unsigned char GetWirelessSessionStep_ov017_021b2038(Struct_ov004_021583a8_5* wirelessTask) {
	Struct_ov017_021b2038* wirelessSession = wirelessTask->pWirelessSession_24_;
	if (wirelessSession) return wirelessSession->sessionStep_35_;
	return 0;
}
