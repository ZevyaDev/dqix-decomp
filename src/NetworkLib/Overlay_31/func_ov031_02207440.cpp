#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_0224e254 {
    char* pHostName_0_;
    char** unknown_4_;
    short addressType_8_;
    short addressLength_a_;
    char** pAddresses_c_;
};

extern "C" int ResolveHostNameWithTemporaryConnection_ov031_02206e0c(const char* hostName);
extern "C" int func_020d2f28(char* arg0, const char* arg1, int arg2);

unsigned int gResolvedHostAddress_ov031_0224e234;
void* data_ov031_0224e238;
void* data_ov031_0224e248;
void* data_ov031_0224e244;
void* data_ov031_0224e240;
void* data_ov031_0224e23c;
char* gResolvedHostAddressList_ov031_0224e24c[2];
Struct_ov031_0224e254 gResolvedHost_ov031_0224e254;
char data_ov031_0224e264[0x10];
extern char gResolvedHostName_ov031_0224e2ac[];

// USA: LookUpHostRecord_ov031_02207440
extern "C" ARM Struct_ov031_0224e254* LookUpHostRecord_ov031_02207440(const char* hostName) {
    unsigned int ipAddress = ResolveHostNameWithTemporaryConnection_ov031_02206e0c(hostName);
    if (ipAddress == 0) return 0;
    VectorizedMemset(gResolvedHostName_ov031_0224e2ac, 0, 0x101);
    func_020d2f28(gResolvedHostName_ov031_0224e2ac, hostName, 0x101);
    gResolvedHost_ov031_0224e254.pHostName_0_ = gResolvedHostName_ov031_0224e2ac;
    gResolvedHost_ov031_0224e254.unknown_4_ = 0;
    gResolvedHost_ov031_0224e254.addressType_8_ = 2;
    gResolvedHost_ov031_0224e254.addressLength_a_ = 4;
    gResolvedHost_ov031_0224e254.pAddresses_c_ = gResolvedHostAddressList_ov031_0224e24c;
    gResolvedHostAddressList_ov031_0224e24c[0] = (char*)&gResolvedHostAddress_ov031_0224e234;
    gResolvedHostAddressList_ov031_0224e24c[1] = 0;
    gResolvedHostAddress_ov031_0224e234 = ((ipAddress >> 24) & 0xff) | ((ipAddress >> 8) & 0xff00) | ((ipAddress << 8) & 0xff0000) | ((ipAddress << 24) & 0xff000000);
    return &gResolvedHost_ov031_0224e254;
}
