#include <globaldefs.h>

struct Struct_ov031_02204c84 {
    unsigned long long unknown_0_;
    unsigned long long randomMultiplier_8_;
    unsigned long long randomIncrement_10_;
};

struct Struct_ov031_0224c980 {
    char unknown_0_[0x68];
    Struct_ov031_02204c84 random_68_;
    char unknown_80_[0x4e8 - 0x80];
};

extern "C" Struct_ov031_0224c980 gIPStack_ov031_0224c980;

static inline unsigned int inline_ov031_02204c84(Struct_ov031_02204c84* arg0, unsigned int arg1) {
    arg0->unknown_0_ = arg0->randomMultiplier_8_ * arg0->unknown_0_ + arg0->randomIncrement_10_;
    if (arg1 == 0)
        return (unsigned int)(arg0->unknown_0_ >> 32);
    return (unsigned int)(((arg0->unknown_0_ >> 32) * arg1) >> 32);
}

extern "C" int ParseDottedIPAddress_ov031_02204b84(const unsigned char* hostName, unsigned int* outIPAddress);
extern "C" int QueryDNSServerForIPAddress_ov031_02204c20(const unsigned char* hostName, unsigned int dnsServerIPAddress, unsigned short queryID);
extern "C" unsigned int gDNSServerIPAddresses_ov031_0224c9e0[2];

// USA: ResolveHostName_ov031_02204c84
extern "C" ARM unsigned int ResolveHostName_ov031_02204c84(const unsigned char* hostName) {
    unsigned char isServerUsable[2];
    unsigned int ipAddress;
    unsigned short queryIDs[2];
    queryIDs[0] = inline_ov031_02204c84(&gIPStack_ov031_0224c980.random_68_, 0x10000);
    queryIDs[1] = inline_ov031_02204c84(&gIPStack_ov031_0224c980.random_68_, 0x10000);
    if (ParseDottedIPAddress_ov031_02204b84(hostName, &ipAddress))
        return ipAddress;
    isServerUsable[0] = 1;
    isServerUsable[1] = 1;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            if (isServerUsable[j]) {
                ipAddress = QueryDNSServerForIPAddress_ov031_02204c20(hostName, gDNSServerIPAddresses_ov031_0224c9e0[j], queryIDs[j]);
                if (ipAddress != 0 && ipAddress != 0xffffffff)
                    goto label0;
                if (ipAddress == 0xffffffff)
                    isServerUsable[j] = 0;
            }
        }
    }
label0:
    if (ipAddress == 0xffffffff)
        ipAddress = 0;
    return ipAddress;
}
