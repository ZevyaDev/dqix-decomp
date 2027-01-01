#include <globaldefs.h>

struct Struct_ov017_021b2010 { unsigned char unknown_0_[0x398]; unsigned char errorKind_398_; };
struct Struct_ov004_021583a8_3 { unsigned char unknown_0_[0x24]; Struct_ov017_021b2010* pWirelessSession_24_; };

// USA: GetWirelessErrorKind_ov017_021b2010
extern "C" ARM unsigned char GetWirelessErrorKind_ov017_021b2010(Struct_ov004_021583a8_3* wirelessTask) {
	Struct_ov017_021b2010* wirelessSession = wirelessTask->pWirelessSession_24_;
	if (wirelessSession) return wirelessSession->errorKind_398_;
	return 0;
}
