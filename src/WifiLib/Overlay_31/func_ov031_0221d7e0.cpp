#include "NitroSDK/OverlayResponse.h"

extern char gAOSSCipherKey_ov031_0224b0dc[];
extern "C" int GetStringLength_ov031_0221e650(const char*);
extern "C" void ApplyAOSSCipher_ov031_0221e354(void*, int, const char*, int);
extern "C" int CompareBytes_ov031_0221e4fc(unsigned char*, unsigned char*, int);
// USA: DecryptAndCheckAOSSReplyId_ov031_0221d7e0
extern "C" THUMB int DecryptAndCheckAOSSReplyId_ov031_0221d7e0(Struct_ov031_0221d7e0* sentId, Struct_ov031_0221d7e0* replyId) {
    int result = 0;
    ApplyAOSSCipher_ov031_0221e354(replyId, 8, gAOSSCipherKey_ov031_0224b0dc, GetStringLength_ov031_0221e650(gAOSSCipherKey_ov031_0224b0dc));
    if (CompareBytes_ov031_0221e4fc(sentId->macAddress_0_, replyId->macAddress_0_, 6) != 0)
        result--;
    else {
        unsigned short sentNumber = SwapBytes16_ov031_0221e638(sentId->sequenceNumber_6_);
        unsigned short replyNumber = SwapBytes16_ov031_0221e638(replyId->sequenceNumber_6_);
        if (sentNumber + 1 != replyNumber)
            result -= 2;
    }
    return result;
}
