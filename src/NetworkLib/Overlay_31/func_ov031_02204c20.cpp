#include <globaldefs.h>

extern "C" void ActivateConnection_ov031_0220321c(void);
extern "C" void SetConnectionToUDP_ov031_02203190(void);
extern "C" void DeactivateConnection_ov031_02203250(void);
extern "C" void SetConnectionEndpoints_ov031_022031bc(int localPort, unsigned short remotePort, unsigned int remoteIPAddress);
extern "C" int QueryDNSServer_ov031_022048a8(void* hostName, int recordType, void* queryID, int outRecordData, int outRecordDataSize);

// USA: QueryDNSServerForIPAddress_ov031_02204c20
extern "C" ARM int QueryDNSServerForIPAddress_ov031_02204c20(void* hostName, unsigned int dnsServerIPAddress, void* queryID) {
    if (dnsServerIPAddress == 0) return -1;
    ActivateConnection_ov031_0220321c();
    SetConnectionToUDP_ov031_02203190();
    SetConnectionEndpoints_ov031_022031bc(0, 0x35, dnsServerIPAddress);
    int ipAddress = QueryDNSServer_ov031_022048a8(hostName, 1, queryID, 0, 0);
    DeactivateConnection_ov031_02203250();
    return ipAddress;
}
