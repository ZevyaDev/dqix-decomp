#include <globaldefs.h>

struct Struct_ov017_021b1fe8 { unsigned char unknown_0_[0x44]; unsigned char resultFlags_44_; };
struct Struct_ov004_021583a8 { unsigned char unknown_0_[0x24]; Struct_ov017_021b1fe8* pWirelessSession_24_; };

// USA: GetWirelessResultFlags_ov017_021b1fe8
extern "C" ARM unsigned char GetWirelessResultFlags_ov017_021b1fe8(Struct_ov004_021583a8* wirelessTask) {
	Struct_ov017_021b1fe8* wirelessSession = wirelessTask->pWirelessSession_24_;
	if (wirelessSession) return wirelessSession->resultFlags_44_;
	return 0;
}
