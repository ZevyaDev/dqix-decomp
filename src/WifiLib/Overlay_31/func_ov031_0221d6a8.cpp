#include <globaldefs.h>
#include "NitroSDK/OverlayResponse.h"

struct Struct_ov031_0221d6a8_2 {
    unsigned short length_0_;
    unsigned short keyPrefix_2_;
    unsigned char encryptedMessage_4_[1];
};

struct Struct_ov031_0221d6a8 {
    Struct_ov031_0221d3b0 header_0_;
    Struct_ov031_0221d6a8_2 body_18_;
};

extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" int GetStringLength_ov031_0221e650(const char*);
extern "C" int ApplyAOSSCipher_ov031_0221e354(const void*, int, const void*, int);
extern "C" void SetAOSSSessionStatus_ov031_0221d060(int);
extern "C" int func_ov031_0221d79c(int, const char*);
extern "C" void* AllocateAOSSMemory_ov031_0221c49c(int);
extern "C" int func_ov031_0221e164(const void*, void*, int, int, const void*, const void*, int);
extern "C" void FreeAOSSMemory_ov031_0221c4ac(int);
extern "C" int GetAOSSSessionStatus_ov031_0221d06c();
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(unsigned short);
extern char gAOSSCipherKey_ov031_0224b0dc[8];
extern char gAOSSSessionKey_ov031_0224f440[8];

// USA: CheckAndDecryptAOSSPacket_ov031_0221d6a8
extern "C" THUMB int CheckAndDecryptAOSSPacket_ov031_0221d6a8(Struct_ov031_0221d6a8* packet) {
    Struct_ov031_0221d6a8_2* body = &packet->body_18_;
    char messageId[8];
    Memcpy_ov031_0221e51c(messageId, &packet->header_0_.messageId_10_, 8);
    if (ApplyAOSSCipher_ov031_0221e354(messageId, 8, gAOSSCipherKey_ov031_0224b0dc,
                           GetStringLength_ov031_0221e650(gAOSSCipherKey_ov031_0224b0dc)) == -1) {
        SetAOSSSessionStatus_ov031_0221d060(2);
        return -100;
    }
    int checkResult = func_ov031_0221d79c(SwapBytes16_ov031_0221e638(packet->header_0_.messageType_6_), messageId);
    if (checkResult != 0) return checkResult;
    if (SwapBytes16_ov031_0221e638(packet->header_0_.messageType_6_) == 0x1000)
        Memcpy_ov031_0221e51c(gAOSSSessionKey_ov031_0224f440, messageId, 8);
    if ((SwapBytes16_ov031_0221e638(packet->header_0_.packetFlags_c_) & 15) == 0)
        return 0;
    int messageLength = SwapBytes16_ov031_0221e638(body->length_0_);
    unsigned char* message = static_cast<unsigned char*>(AllocateAOSSMemory_ov031_0221c49c(messageLength));
    if (message == 0) {
        SetAOSSSessionStatus_ov031_0221d060(2);
        return 100;
    }
    if (func_ov031_0221e164(body->encryptedMessage_4_, message, messageLength, packet->header_0_.checksum_e_,
                          &body->keyPrefix_2_, gAOSSSessionKey_ov031_0224f440, 8) < 0) {
        FreeAOSSMemory_ov031_0221c4ac((int)message);
        if (GetAOSSSessionStatus_ov031_0221d06c() == 2)
            return 100;
        return 200;
    }
    Memcpy_ov031_0221e51c(body, message, messageLength);
    packet->header_0_.bodyLength_a_ = SwapBytes16_ov031_0221e5f8((unsigned short)messageLength);
    FreeAOSSMemory_ov031_0221c4ac((int)message);
    return 0;
}
