#include <globaldefs.h>

struct Struct_ov031_0223a274 { unsigned char unknown_0_[0x4c]; int pChildConnectedCallback_4c_; };
struct Struct_ov031_02290d18_24 { unsigned char unknown_0_[4]; struct Struct_ov031_0223a274* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_24 gWirelessSessionContext_ov031_02290d18;

// USA: SetWirelessChildConnectedCallback_ov031_0223a274
extern "C" ARM void SetWirelessChildConnectedCallback_ov031_0223a274(int callback) {
	gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->pChildConnectedCallback_4c_ = callback;
}
