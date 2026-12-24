#include <globaldefs.h>

struct Struct_ov031_022134b0
{
	unsigned char unknown_0_[9];
	unsigned char step_9_;
};

struct Struct_ov031_0224e5c4_6
{
	unsigned char unknown_0_[0xc];
	Struct_ov031_022134b0* pConnectionControl_c_;
};

extern Struct_ov031_0224e5c4_6 gWifiConnectionBuffers_ov031_0224e5c4;

// USA: GetWifiConnectionStep_ov031_022134b0
extern "C" ARM int GetWifiConnectionStep_ov031_022134b0(void) {
	Struct_ov031_022134b0* connectionControl = gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
	if (connectionControl != NULL) {
		return connectionControl->step_9_;
	}
	return 0;
}
