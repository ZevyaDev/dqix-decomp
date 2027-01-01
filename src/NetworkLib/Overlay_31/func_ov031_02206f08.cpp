#include <globaldefs.h>

extern "C" int PollLocalIPAddress_ov031_02206f3c(int arg0, int arg1);

struct Struct_ov031_0224c9e0_3 {
    int primaryDNSServerIPAddress_0_;
    int secondaryDNSServerIPAddress_4_;
};
extern Struct_ov031_0224c9e0_3 gDNSServerIPAddresses_ov031_0224c9e0;

// USA: SetDNSServers_ov031_02206f08
extern "C" ARM int SetDNSServers_ov031_02206f08(int primaryDNSServerIPAddress, int secondaryDNSServerIPAddress) {
    if (PollLocalIPAddress_ov031_02206f3c(primaryDNSServerIPAddress, secondaryDNSServerIPAddress) == 0) {
        return ~0x26;
    }
    gDNSServerIPAddresses_ov031_0224c9e0.primaryDNSServerIPAddress_0_ = primaryDNSServerIPAddress;
    gDNSServerIPAddresses_ov031_0224c9e0.secondaryDNSServerIPAddress_4_ = secondaryDNSServerIPAddress;
    return 0;
}
