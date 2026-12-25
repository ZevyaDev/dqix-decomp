#include <globaldefs.h>

struct Struct_ov031_0224e5c4 {
	void* pAccessPointConnection_0_;
	void* pNetworkStartupSettings_4_;
	void* pConnectionTestSettings_8_;
	void* pConnectionControl_c_;
	void* pConnectionData_10_;
};

extern Struct_ov031_0224e5c4 gWifiConnectionBuffers_ov031_0224e5c4;

// USA: GetWifiConnectionBuffer_ov031_022133f8
extern "C" ARM void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag) {
	if (bufferFlag & 1) return gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
	if (bufferFlag & 2) return gWifiConnectionBuffers_ov031_0224e5c4.pAccessPointConnection_0_;
	if (bufferFlag & 4) return gWifiConnectionBuffers_ov031_0224e5c4.pNetworkStartupSettings_4_;
	if (bufferFlag & 8) return gWifiConnectionBuffers_ov031_0224e5c4.pConnectionTestSettings_8_;
	if (bufferFlag & 0x10) return gWifiConnectionBuffers_ov031_0224e5c4.pConnectionData_10_;
	return NULL;
}
