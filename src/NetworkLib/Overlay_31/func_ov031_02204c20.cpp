#include <globaldefs.h>

extern "C" void ActivateConnection_ov031_0220321c(void);
extern "C" void SetConnectionToUDP_ov031_02203190(void);
extern "C" void DeactivateConnection_ov031_02203250(void);
extern "C" void SetConnectionEndpoints_ov031_022031bc(int localPort, unsigned short remotePort, unsigned int remoteIPAddress);
extern "C" int QueryDNSServer_ov031_022048a8(void* hostName, int recordType, void* queryID, int outRecordData, int outRecordDataSize);

// USA: func_ov031_02204c20
extern "C" ARM int func_ov031_02204c20(void* arg0, unsigned int arg1, void* arg2) {
    if (arg1 == 0) return -1;
    ActivateConnection_ov031_0220321c();
    SetConnectionToUDP_ov031_02203190();
    SetConnectionEndpoints_ov031_022031bc(0, 0x35, arg1);
    int var0 = QueryDNSServer_ov031_022048a8(arg0, 1, arg2, 0, 0);
    DeactivateConnection_ov031_02203250();
    return var0;
}
