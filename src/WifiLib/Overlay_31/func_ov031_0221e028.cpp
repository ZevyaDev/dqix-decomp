#include "NitroSDK/OverlayResponse.h"

extern "C" unsigned short SwapBytes16_ov031_0221e5f8(unsigned short);
extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);

// USA: WriteAOSSPacketHeader_ov031_0221e028
extern "C" THUMB void WriteAOSSPacketHeader_ov031_0221e028(void* packet, int messageType, int bodyLength, int packetFlags, signed char checksum, signed char packetMark, const void* messageId) {
    Struct_ov031_0221d3b0* header = (Struct_ov031_0221d3b0*)packet;
    header->unknown_0_ = SwapBytes16_ov031_0221e5f8(1);
    header->unknown_2_[0] = 0;
    header->unknown_2_[1] = 0;
    header->messageType_6_ = SwapBytes16_ov031_0221e5f8(messageType);
    header->unknown_8_ = 0;
    header->bodyLength_a_ = SwapBytes16_ov031_0221e5f8(bodyLength);
    header->packetFlags_c_ = SwapBytes16_ov031_0221e5f8(packetFlags);
    header->checksum_e_ = checksum;
    header->packetMark_f_ = packetMark;
    Memcpy_ov031_0221e51c(&header->messageId_10_, messageId, sizeof(header->messageId_10_));
}
