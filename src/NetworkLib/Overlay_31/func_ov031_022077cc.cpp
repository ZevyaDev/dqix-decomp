#include <globaldefs.h>

extern "C" int ResolveHostNameWithoutDNSServers_ov031_02206ebc(int hostName);

// USA: ParseIPAddress_ov031_022077cc
extern "C" ARM int ParseIPAddress_ov031_022077cc(int hostName, unsigned int* outIPAddress) {
	int ipAddress = ResolveHostNameWithoutDNSServers_ov031_02206ebc(hostName);
	if (ipAddress == 0) {
		return 0;
	}
	unsigned int unsignedIPAddress = (unsigned int)ipAddress;
	unsigned int bigEndianIPAddress = ((unsignedIPAddress >> 24) & 0xff) | ((unsignedIPAddress >> 8) & 0xff00) | ((unsignedIPAddress << 8) & 0xff0000) | ((unsignedIPAddress << 24) & 0xff000000);
	*outIPAddress = bigEndianIPAddress;
	return 1;
}
