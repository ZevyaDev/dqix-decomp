#include <globaldefs.h>

struct Struct_ov017_021b1ffc { unsigned char unknown_0_[0x394]; int errorCode_394_; };
struct Struct_ov004_021583a8_2 { unsigned char unknown_0_[0x24]; Struct_ov017_021b1ffc* pWirelessSession_24_; };

// USA: GetWirelessErrorCode_ov017_021b1ffc
extern "C" ARM int GetWirelessErrorCode_ov017_021b1ffc(Struct_ov004_021583a8_2* wirelessTask) {
	Struct_ov017_021b1ffc* wirelessSession = wirelessTask->pWirelessSession_24_;
	if (wirelessSession) return wirelessSession->errorCode_394_;
	return 0;
}
