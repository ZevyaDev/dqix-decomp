#include <globaldefs.h>

struct Struct_ov031_02239bd4 { unsigned char unknown_0_[0x52]; unsigned short unknown_52_; };
struct Struct_ov031_02290d18_17 { unsigned char unknown_0_[4]; struct Struct_ov031_02239bd4* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_17 gWirelessSessionContext_ov031_02290d18;

// USA: func_ov031_02239bd4
extern "C" ARM unsigned short func_ov031_02239bd4(void) {
	return gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->unknown_52_;
}
