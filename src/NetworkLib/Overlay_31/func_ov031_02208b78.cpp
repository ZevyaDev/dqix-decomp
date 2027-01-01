#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/NetworkProtocolVersion.h"

extern "C" void RestoreSSLSessionByID_ov031_02207a10(void* sslConnection);
extern "C" int ChooseSSLCipherSuite_ov031_02208a40(void* offeredSuites, int offeredSuiteCount, int suiteCodeSize);

// USA: ProcessSSLClientHello_ov031_02208b78
extern "C" ARM int ProcessSSLClientHello_ov031_02208b78(void* sslConnection, unsigned char* message) {
    int isVersion3 = IsSSLVersion3_ov031_02208aa0(message[0], message[1]);
    if (!isVersion3) return isVersion3;

    VectorizedInvertedMemcpy(message + 2, (char*)sslConnection + 0x34, 0x20);
    unsigned char sessionIDLength = message[0x22];
    unsigned char* sessionID = message + 0x23;
    if (sessionIDLength != 0x20) {
        *(unsigned char*)((char*)sslConnection + 0x30) = 0;
    } else {
        VectorizedInvertedMemcpy(sessionID, (char*)sslConnection + 0x74, 0x20);
        RestoreSSLSessionByID_ov031_02207a10(sslConnection);
    }

    unsigned char* suiteList = sessionID + sessionIDLength;
    int offeredSuitesLength = suiteList[0];
    offeredSuitesLength = (offeredSuitesLength << 8) + suiteList[1];

    unsigned short cipherSuiteOrResult = (unsigned short)ChooseSSLCipherSuite_ov031_02208a40(suiteList + 2, offeredSuitesLength / 2, 2);
    *(unsigned short*)((char*)sslConnection + 0x32) = cipherSuiteOrResult;
    if (cipherSuiteOrResult != 0) {
        cipherSuiteOrResult = 1;
        *(unsigned char*)((char*)sslConnection + 0x455) = 1;
    }
    return cipherSuiteOrResult;
}
