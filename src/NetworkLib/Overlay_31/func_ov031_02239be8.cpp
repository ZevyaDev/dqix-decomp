#include <globaldefs.h>

struct Struct_ov031_02239be8 { unsigned char unknown_0_[0x40]; int wirelessState_40_; };
struct Struct_ov031_02290d18_18 { unsigned char unknown_0_[4]; struct Struct_ov031_02239be8* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_18 gWirelessSessionContext_ov031_02290d18;

// USA: GetWirelessState_ov031_02239be8
extern "C" ARM int GetWirelessState_ov031_02239be8(void) {
	return gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_;
}
