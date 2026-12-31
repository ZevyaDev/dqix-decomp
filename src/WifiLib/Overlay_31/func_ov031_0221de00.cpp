#include <globaldefs.h>
#include "NitroSDK/OverlayResponse.h"

struct Struct_ov031_0221de00_2 {
    signed char checksum_0_;
    unsigned char unknown_1_;
    short packetFlags_2_;
    short bodyLength_4_;
};
struct Struct_ov031_0221de00 {
    unsigned char messageKind_0_;
    unsigned char unknown_1_;
    unsigned short length_2_;
    unsigned int requestedKeyFlags_4_;
};
struct Struct_ov031_0224e6e0_9 {
    int isEncrypted_0_;
    unsigned char unknown_4_[0x10];
    unsigned char* pPacketBuffer_14_;
    unsigned char unknown_18_[0x14];
    unsigned int requestedKeyFlags_2c_;
};
extern Struct_ov031_0224e6e0_9 gAOSSSession_ov031_0224e6e0;
extern char gAOSSCipherKey_ov031_0224b0dc[];
extern "C" void Memset_ov031_0221e52c(void*, int, unsigned int);
extern "C" void SetAOSSSessionStatus_ov031_0221d060(int);
extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(unsigned short);
extern "C" unsigned int SwapBytes32_ov031_0221e5d0(unsigned int);
extern "C" void WriteAOSSMessageBody_ov031_0221dfd4(int, void*, const void*, short*, short*, signed char*);
extern "C" int ApplyAOSSCipher_ov031_0221e354(void*, int, const char*, int);
extern "C" void WriteAOSSPacketHeader_ov031_0221e028(void*, int, int, int, signed char, signed char, const void*);
extern "C" int SendAOSSPacket_ov031_0221e080(const void*, int, int, int);

// USA: SendAOSSSecondMessage_ov031_0221de00
extern "C" THUMB int SendAOSSSecondMessage_ov031_0221de00(int addresses, const void* messageIds, int socket) {
    Struct_ov031_0221d7e0 messageId;
    Struct_ov031_0221de00 message;
    Struct_ov031_0221de00_2 packetFields;
    packetFields.checksum_0_ = 0;
    packetFields.bodyLength_4_ = 0;
    packetFields.packetFlags_2_ = 0;
    unsigned char* packet = gAOSSSession_ov031_0224e6e0.pPacketBuffer_14_;
    Memset_ov031_0221e52c(&message, 0, 8);
    Memset_ov031_0221e52c(packet, 0, 1500);
    message.messageKind_0_ = 2;
    message.unknown_1_ = 0;
    message.length_2_ = SwapBytes16_ov031_0221e5f8(4);
    message.requestedKeyFlags_4_ = gAOSSSession_ov031_0224e6e0.requestedKeyFlags_2c_;
    message.requestedKeyFlags_4_ = SwapBytes32_ov031_0221e5d0(message.requestedKeyFlags_4_);
    packetFields.bodyLength_4_ = 8;
    WriteAOSSMessageBody_ov031_0221dfd4(gAOSSSession_ov031_0224e6e0.isEncrypted_0_, packet + sizeof(Struct_ov031_0221d3b0), &message, &packetFields.bodyLength_4_, &packetFields.packetFlags_2_, &packetFields.checksum_0_);
    Memcpy_ov031_0221e51c(&messageId, (const char*)messageIds + 8, 8);
    if (ApplyAOSSCipher_ov031_0221e354(&messageId, 8, gAOSSCipherKey_ov031_0224b0dc, 6)) {
        SetAOSSSessionStatus_ov031_0221d060(2);
        return -1;
    }
    WriteAOSSPacketHeader_ov031_0221e028(packet, 0x2000, packetFields.bodyLength_4_, packetFields.packetFlags_2_, packetFields.checksum_0_, 0x11, &messageId);
    packetFields.bodyLength_4_ += 24;
    SendAOSSPacket_ov031_0221e080(packet, packetFields.bodyLength_4_, 0, socket);
    return 0;
}
