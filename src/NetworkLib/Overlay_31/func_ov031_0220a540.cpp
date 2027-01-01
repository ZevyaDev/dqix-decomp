#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" ARM void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" ARM void InitMD5Hash_ov031_0220afe0(void* state);
extern "C" int EstablishTCPConnection_ov031_022032a4(void* connection);
extern "C" int PerformSSLHandshake_ov031_0220a474(void* connection);

// USA: EstablishSSLConnection_ov031_0220a540
extern "C" ARM int EstablishSSLConnection_ov031_0220a540(void* connection) {
    unsigned char state = *(unsigned char*)((char*)connection + 0x8);
    void* sslConnection = *(void**)((char*)connection + 0xc);
    if (state != 4) {
        if (EstablishTCPConnection_ov031_022032a4(connection) != 0) return 1;
    }
    *(unsigned char*)((char*)sslConnection + 0x455) = 0;
    *(int*)((char*)sslConnection + 0x1d4) = 0;
    *(unsigned char*)((char*)sslConnection + 0x454) = 0;
    InitSHA1Hash_ov031_0220b8a0((unsigned int*)((char*)sslConnection + 0x2ec));
    InitMD5Hash_ov031_0220afe0((char*)sslConnection + 0x3a4);
    return PerformSSLHandshake_ov031_0220a474(connection);
}
