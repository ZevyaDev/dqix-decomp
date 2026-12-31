#include <globaldefs.h>

extern "C" ARM unsigned int GetConnectionIndexFromSSIDIndex_ov031_022135ac(unsigned int ssidIndex);
extern "C" ARM unsigned int ReadIPAddress_ov031_022155e8(unsigned char* ipAddress);
extern "C" ARM int SetDNSServersFromByteSwappedAddresses_ov031_02207538(unsigned int* primaryServerAddress, unsigned int* secondaryServerAddress);

// USA: ApplySavedDNSServers_ov031_02215690
extern "C" ARM void ApplySavedDNSServers_ov031_02215690(unsigned char* connectionData) {
    if (connectionData[0xd0d] < 6) {
        connectionData += GetConnectionIndexFromSSIDIndex_ov031_022135ac(connectionData[0xd0d]) << 8;
    } else {
        return;
    }
    unsigned char firstLocalIPAddressByte = connectionData[0xc0];
    int primaryDNSByteSum = connectionData[0xc8] + connectionData[0xc9] + connectionData[0xca] + connectionData[0xcb];
    if (firstLocalIPAddressByte != 0) {
        return;
    }
    if (primaryDNSByteSum == 0) {
        return;
    }
    unsigned int primaryServerAddress = ReadIPAddress_ov031_022155e8(connectionData + 0xc8);
    unsigned int secondaryServerAddress = ReadIPAddress_ov031_022155e8(connectionData + 0xcc);
    SetDNSServersFromByteSwappedAddresses_ov031_02207538(&primaryServerAddress, &secondaryServerAddress);
}
