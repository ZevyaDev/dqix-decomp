#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern char gPackedWifiCredentials_ov031_0224e6ac[14];
union Struct_ov031_0221b8e4 {
    unsigned long long fallbackUserId_0_;
    struct { unsigned int unknown_0_; unsigned int unknown_4_; } halves_0_;
};

// USA: PackWifiCredentials_ov031_0221b8e4
extern "C" ARM void* PackWifiCredentials_ov031_0221b8e4(void* credentials) {
    unsigned char* credentialsBytes = (unsigned char*)credentials;
    Struct_ov031_0221b8e4 fallbackUserIdBits;
    unsigned int fallbackUserIdLow = *(unsigned int*)(credentialsBytes + 8);
    unsigned int fallbackUserIdHigh = *(unsigned int*)(credentialsBytes + 12);
    fallbackUserIdBits.halves_0_.unknown_4_ = fallbackUserIdHigh;
    fallbackUserIdBits.halves_0_.unknown_0_ = fallbackUserIdLow;
    VectorizedInvertedMemcpy(credentialsBytes, gPackedWifiCredentials_ov031_0224e6ac, 5);
    gPackedWifiCredentials_ov031_0224e6ac[5] = (char)(((*(unsigned long long*)credentialsBytes >> 40) & 7) | ((fallbackUserIdBits.fallbackUserId_0_ & 0x1f) << 3));
    fallbackUserIdBits.fallbackUserId_0_ >>= 5;
    VectorizedInvertedMemcpy(&fallbackUserIdBits, gPackedWifiCredentials_ov031_0224e6ac + 6, 4);
    unsigned short password = *(unsigned short*)(credentialsBytes + 0x10);
    gPackedWifiCredentials_ov031_0224e6ac[10] = (char)(((fallbackUserIdBits.fallbackUserId_0_ >> 32) & 0x3f) | ((password & 3) << 6));
    gPackedWifiCredentials_ov031_0224e6ac[11] = (char)(*(unsigned short*)(credentialsBytes + 0x10) >> 2);
    VectorizedInvertedMemcpy(credentialsBytes + 0x12, gPackedWifiCredentials_ov031_0224e6ac + 12, 2);
    return gPackedWifiCredentials_ov031_0224e6ac;
}
