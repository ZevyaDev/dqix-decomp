#include <globaldefs.h>

struct Struct_ov031_0224e5c4_7 {
	unsigned int unknown_0_;
	unsigned int unknown_4_;
	unsigned int unknown_8_;
	void* pConnectionControl_c_;
};

extern Struct_ov031_0224e5c4_7 gWifiConnectionBuffers_ov031_0224e5c4;

// USA: GetWifiConnectionFailureReason_ov031_022134f0
extern "C" ARM void* GetWifiConnectionFailureReason_ov031_022134f0(void) {
	return *(void**)((char*)gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_ + 0xc);
}
