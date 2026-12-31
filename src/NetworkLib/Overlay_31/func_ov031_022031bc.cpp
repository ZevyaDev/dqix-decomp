#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" unsigned short ChooseUnusedLocalPort_ov031_02203078(void);

struct Struct_ov031_0224c980_6 {
	char unknown_0_[0x50];
	unsigned int localIPAddress_50_;
};

extern Struct_ov031_0224c980_6 gIPStack_ov031_0224c980;

struct Struct_ov031_022031bc {
	char unknown_0_[0xa];
	unsigned short localPort_a_;
	char unknown_c_[0x18 - 0xa - 2];
	unsigned short remotePort_18_;
	unsigned short configuredRemotePort_1a_;
	unsigned int remoteIPAddress_1c_;
	unsigned int configuredRemoteIPAddress_20_;
};

// USA: SetConnectionEndpoints_ov031_022031bc
extern "C" ARM void SetConnectionEndpoints_ov031_022031bc(int localPort, unsigned short remotePort, unsigned int remoteIPAddress) {
	Struct_ov031_022031bc* connection = (Struct_ov031_022031bc*)gContextScheduler_02111304.activeContext->unknown_A4;
	if (connection == NULL) {
		return;
	}
	unsigned int effectiveIPAddress = (remoteIPAddress == 0x7f000001) ? gIPStack_ov031_0224c980.localIPAddress_50_ : remoteIPAddress;
	connection->configuredRemotePort_1a_ = remotePort;
	connection->remotePort_18_ = connection->configuredRemotePort_1a_;
	connection->configuredRemoteIPAddress_20_ = effectiveIPAddress;
	connection->remoteIPAddress_1c_ = effectiveIPAddress;
	if (localPort != 0) {
		connection->localPort_a_ = (unsigned short)localPort;
		return;
	}
	connection->localPort_a_ = ChooseUnusedLocalPort_ov031_02203078();
}
