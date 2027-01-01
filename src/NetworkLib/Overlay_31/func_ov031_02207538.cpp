#include <globaldefs.h>

extern "C" int SetDNSServers_ov031_02206f08(int primaryDNSServerIPAddress, int secondaryDNSServerIPAddress);

// USA: SetDNSServersFromByteSwappedAddresses_ov031_02207538
extern "C" ARM int SetDNSServersFromByteSwappedAddresses_ov031_02207538(unsigned int* primaryServerAddress, unsigned int* secondaryServerAddress) {
	unsigned int bigEndianSecondaryAddress = *secondaryServerAddress;
	unsigned int bigEndianPrimaryAddress = *primaryServerAddress;
	unsigned int primaryDNSServerIPAddress = ((bigEndianPrimaryAddress >> 24) & 0xff) | ((bigEndianPrimaryAddress >> 8) & 0xff00) | ((bigEndianPrimaryAddress << 8) & 0xff0000) | ((bigEndianPrimaryAddress << 24) & 0xff000000);
	unsigned int secondaryDNSServerIPAddress = ((bigEndianSecondaryAddress >> 24) & 0xff) | ((bigEndianSecondaryAddress >> 8) & 0xff00) | ((bigEndianSecondaryAddress << 8) & 0xff0000) | ((bigEndianSecondaryAddress << 24) & 0xff000000);
	return SetDNSServers_ov031_02206f08((int)primaryDNSServerIPAddress, (int)secondaryDNSServerIPAddress);
}
