#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/NetworkProtocolVersion.h"

struct Struct_ov031_02208ab0 {
    unsigned char unknown_0_[0x30];
    unsigned char hasSessionID_30_;
    unsigned char unknown_31_;
    unsigned short cipherSuite_32_;
    unsigned char clientRandom_34_[0x20];
    unsigned char unknown_54_[0x401];
    unsigned char sslState_455_;
};

extern "C" int ChooseSSLCipherSuite_ov031_02208a40(const unsigned char*, int, int);

// USA: ProcessSSLClientHelloWithoutRecord_ov031_02208ab0
extern "C" ARM int ProcessSSLClientHelloWithoutRecord_ov031_02208ab0(Struct_ov031_02208ab0* sslConnection, const unsigned char* message) {
    int randomOffset;
    int offeredSuitesLength;
    int randomLength;
    int isVersion3;
    int skippedLength;
    unsigned short cipherSuite;
    isVersion3 = IsSSLVersion3_ov031_02208aa0(message[0], message[1]);
    if (!isVersion3) return isVersion3;
    offeredSuitesLength = (message[2] << 8) + message[3];
    cipherSuite = ChooseSSLCipherSuite_ov031_02208a40(message + 8, offeredSuitesLength / 3, 3);
    if (!cipherSuite) return cipherSuite;
    sslConnection->cipherSuite_32_ = cipherSuite;
    skippedLength = (message[4] << 8) + message[5];
    randomLength = (message[6] << 8) + message[7];
    sslConnection->hasSessionID_30_ = 0;
    randomOffset = 8 + offeredSuitesLength + skippedLength;
    if (randomLength >= 32) {
        VectorizedInvertedMemcpy(message + randomOffset, sslConnection->clientRandom_34_, 32);
    } else {
        VectorizedMemset(sslConnection->clientRandom_34_, 0, 32 - randomLength);
        VectorizedInvertedMemcpy(message + randomOffset, sslConnection->clientRandom_34_ + 32 - randomLength, randomLength);
    }
    sslConnection->sslState_455_ = 1;
    return 1;
}
