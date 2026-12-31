#include <globaldefs.h>

struct Struct_ov017_021b2024 { unsigned char unknown_0_[0x34]; unsigned char sessionState_34_; };
struct Struct_ov004_021583a8_4 { unsigned char unknown_0_[0x24]; Struct_ov017_021b2024* pWirelessSession_24_; };

// USA: GetWirelessSessionState_ov017_021b2024
extern "C" ARM unsigned char GetWirelessSessionState_ov017_021b2024(Struct_ov004_021583a8_4* wirelessTask) {
	Struct_ov017_021b2024* wirelessSession = wirelessTask->pWirelessSession_24_;
	if (wirelessSession) return wirelessSession->sessionState_34_;
	return 0;
}
