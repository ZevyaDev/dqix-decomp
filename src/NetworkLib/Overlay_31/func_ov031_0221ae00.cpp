#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct WifiCredentials_ov031_0221ae00 {
    unsigned long long userId_0_;
    unsigned long long fallbackUserId_8_;
    unsigned short password_10_;
    unsigned short userIdSeed_12_;
};
extern unsigned char gPackedWifiCredentials_ov031_0224e6ac[];
extern unsigned char data_ov031_0224e6b1[];
extern unsigned char data_ov031_0224e6b6[];
extern unsigned char data_ov031_0224e6b8[];

// USA: UnpackWifiCredentials_ov031_0221ae00
extern "C" ARM void UnpackWifiCredentials_ov031_0221ae00(WifiCredentials_ov031_0221ae00* credentials) {
    VectorizedInvertedMemcpy(gPackedWifiCredentials_ov031_0224e6ac, &credentials->userId_0_, 6);
    credentials->userId_0_ &= 0x7ffffffffffULL;
    VectorizedInvertedMemcpy(data_ov031_0224e6b1, &credentials->fallbackUserId_8_, 6);
    credentials->fallbackUserId_8_ >>= 3;
    credentials->fallbackUserId_8_ &= 0x7ffffffffffULL;
    VectorizedInvertedMemcpy(data_ov031_0224e6b6, &credentials->password_10_, 2);
    credentials->password_10_ >>= 6;
    credentials->password_10_ &= 0x3ff;
    VectorizedInvertedMemcpy(data_ov031_0224e6b8, &credentials->userIdSeed_12_, 2);
}
