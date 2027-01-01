#include <globaldefs.h>

struct Struct_ov031_0220357c_2 { unsigned char unknown_0_[8]; unsigned char state_8_; unsigned char isSecure_9_; };
struct Struct_ov031_0220357c { unsigned char unknown_0_[0xa4]; Struct_ov031_0220357c_2* pConnection_a4_; };
struct Struct_02111304_4 { unsigned char unknown_0_[4]; Struct_ov031_0220357c* pActiveContext_4_; };

extern Struct_02111304_4 gContextScheduler_02111304;
extern "C" ARM int GetReceivedPacketBytes_ov031_022034ac(unsigned int* outLength, void* connection);
extern "C" int GetReceivedSSLBytes_ov031_0220a594(unsigned int* outLength, void* connection);
extern "C" ARM int GetReceivedTCPBytes_ov031_02203500(unsigned int* outLength, void* connection);

// USA: GetReceivedBytes_ov031_0220357c
extern "C" ARM int GetReceivedBytes_ov031_0220357c(unsigned int* outLength) {
    Struct_ov031_0220357c_2* connection = gContextScheduler_02111304.pActiveContext_4_->pConnection_a4_;
    if (connection) {
        if ((unsigned char)(connection->state_8_ + 0xf6) <= 1) return GetReceivedPacketBytes_ov031_022034ac(outLength, connection);
        if (connection->isSecure_9_) return GetReceivedSSLBytes_ov031_0220a594(outLength, connection);
        return GetReceivedTCPBytes_ov031_02203500(outLength, connection);
    }
    *outLength = 0;
    return 0;
}
