#include <globaldefs.h>

struct Struct_ov031_0224e5c4_9 {
	unsigned int unknown_0_;
	unsigned int unknown_4_;
	unsigned int pConnectionTestSettings_8_;
	void* unknown_c_;
	unsigned int pConnectionData_10_;
};

extern Struct_ov031_0224e5c4_9 gWifiConnectionBuffers_ov031_0224e5c4;

extern "C" void FreeWifiConnectionBufferIfAllocated_ov031_02213270(unsigned int bufferFlag, int buffer, int bufferSize);

// USA: FreeWifiConnectionDataAndTestSettings_ov031_022135bc
extern "C" ARM void FreeWifiConnectionDataAndTestSettings_ov031_022135bc(void) {
	FreeWifiConnectionBufferIfAllocated_ov031_02213270(8, gWifiConnectionBuffers_ov031_0224e5c4.pConnectionTestSettings_8_, 0xc);
	FreeWifiConnectionBufferIfAllocated_ov031_02213270(0x10, gWifiConnectionBuffers_ov031_0224e5c4.pConnectionData_10_, 0xd18);
}
