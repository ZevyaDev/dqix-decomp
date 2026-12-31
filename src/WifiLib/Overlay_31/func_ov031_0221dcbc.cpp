#include <globaldefs.h>
#include "NitroSDK/OverlayResponse.h"

struct Struct_ov031_0221dcbc_2 {
    signed char checksum_0_;
    unsigned char unknown_1_;
    short packetFlags_2_;
    short bodyLength_4_;
    Struct_ov031_0221d7e0 messageId_6_;
};
struct Struct_ov031_0221dcbc { unsigned char messageKind_0_; unsigned char unknown_1_; unsigned short length_2_; unsigned char contents_4_[524]; };
struct Struct_ov031_0224e6e0_8 { unsigned char unknown_0_[0x14]; unsigned char* pPacketBuffer_14_; };
extern Struct_ov031_0224e6e0_8 gAOSSSession_ov031_0224e6e0;
extern unsigned char gAOSSSessionKey_ov031_0224f440[8];
extern char gAOSSCipherKey_ov031_0224b0dc[];
extern "C" void Memset_ov031_0221e52c(void*, int, unsigned int);
extern "C" void* AllocateAOSSMemory_ov031_0221c49c(int);
extern "C" void SetAOSSSessionStatus_ov031_0221d060(int);
extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" short func_ov031_0221df48(void*);
extern "C" void FreeAOSSMemory_ov031_0221c4ac(int);
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(unsigned short);
extern "C" void WriteAOSSMessageBody_ov031_0221dfd4(int, void*, const void*, short*, short*, signed char*);
extern "C" int ApplyAOSSCipher_ov031_0221e354(void*, int, const char*, int);
extern "C" void WriteAOSSPacketHeader_ov031_0221e028(void*, int, int, int, signed char, signed char, const void*);
extern "C" int SendAOSSPacket_ov031_0221e080(const void*, int, int, int);

// USA: SendAOSSFirstMessage_ov031_0221dcbc
extern "C" THUMB int SendAOSSFirstMessage_ov031_0221dcbc(int addresses, const void* messageIds, int socket) {
    Struct_ov031_0221dcbc_2 packetFields;
    packetFields.checksum_0_ = 0;
    packetFields.bodyLength_4_ = 0;
    packetFields.packetFlags_2_ = 0;
    unsigned char* packet = gAOSSSession_ov031_0224e6e0.pPacketBuffer_14_;
    Memset_ov031_0221e52c(packet, 0, 1500);
    Struct_ov031_0221dcbc* message = static_cast<Struct_ov031_0221dcbc*>(AllocateAOSSMemory_ov031_0221c49c(528));
    if (!message) { SetAOSSSessionStatus_ov031_0221d060(2); return -1; }
    Memset_ov031_0221e52c(message, 0, 528);
    unsigned char* body = packet + sizeof(Struct_ov031_0221d3b0);
    Memcpy_ov031_0221e51c(gAOSSSessionKey_ov031_0224f440, messageIds, 8);
    Memcpy_ov031_0221e51c(&packetFields.messageId_6_, gAOSSSessionKey_ov031_0224f440, 8);
    packetFields.bodyLength_4_ = func_ov031_0221df48(message->contents_4_);
    if (packetFields.bodyLength_4_ < 0) {
        SetAOSSSessionStatus_ov031_0221d060(3);
        if (message) FreeAOSSMemory_ov031_0221c4ac((int)message);
        return -1;
    }
    message->messageKind_0_ = 0;
    message->length_2_ = SwapBytes16_ov031_0221e5f8(packetFields.bodyLength_4_);
    packetFields.bodyLength_4_ += 4;
    WriteAOSSMessageBody_ov031_0221dfd4(0, body, message, &packetFields.bodyLength_4_, &packetFields.packetFlags_2_, &packetFields.checksum_0_);
    packetFields.packetFlags_2_ |= 0x10;
    if (ApplyAOSSCipher_ov031_0221e354(&packetFields.messageId_6_, 8, gAOSSCipherKey_ov031_0224b0dc, 6)) {
        SetAOSSSessionStatus_ov031_0221d060(2);
        if (message) FreeAOSSMemory_ov031_0221c4ac((int)message);
        return -1;
    }
    WriteAOSSPacketHeader_ov031_0221e028(packet, 0x1000, packetFields.bodyLength_4_, packetFields.packetFlags_2_, packetFields.checksum_0_, 0x11, &packetFields.messageId_6_);
    packetFields.bodyLength_4_ += 24;
    SendAOSSPacket_ov031_0221e080(packet, packetFields.bodyLength_4_, 255, socket);
    if (message) FreeAOSSMemory_ov031_0221c4ac((int)message);
    return 0;
}
