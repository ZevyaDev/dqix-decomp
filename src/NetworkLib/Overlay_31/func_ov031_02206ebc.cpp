#include <globaldefs.h>

extern "C" int ResolveHostName_ov031_02204c84(int hostName);
unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);

struct Struct_ov031_0224c9e0_2 {
	unsigned int primaryDNSServerIPAddress_0_;
	unsigned int secondaryDNSServerIPAddress_4_;
};
extern struct Struct_ov031_0224c9e0_2 gDNSServerIPAddresses_ov031_0224c9e0;

// USA: ResolveHostNameWithoutDNSServers_ov031_02206ebc
extern "C" ARM int ResolveHostNameWithoutDNSServers_ov031_02206ebc(int hostName) {
	unsigned int priorState = DisableIRQInterrupts();
	unsigned int primaryDNSServerIPAddress = gDNSServerIPAddresses_ov031_0224c9e0.primaryDNSServerIPAddress_0_;
	unsigned int secondaryDNSServerIPAddress = gDNSServerIPAddresses_ov031_0224c9e0.secondaryDNSServerIPAddress_4_;
	gDNSServerIPAddresses_ov031_0224c9e0.primaryDNSServerIPAddress_0_ = 0;
	gDNSServerIPAddresses_ov031_0224c9e0.secondaryDNSServerIPAddress_4_ = 0;
	int ipAddress = ResolveHostName_ov031_02204c84(hostName);
	gDNSServerIPAddresses_ov031_0224c9e0.primaryDNSServerIPAddress_0_ = primaryDNSServerIPAddress;
	gDNSServerIPAddresses_ov031_0224c9e0.secondaryDNSServerIPAddress_4_ = secondaryDNSServerIPAddress;
	SetIRQInterruptState(priorState);
	return ipAddress;
}
