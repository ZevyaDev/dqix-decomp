#include <globaldefs.h>

struct Struct_ov031_0221dedc { unsigned int unknown_0_; unsigned int unknown_4_; };
extern unsigned char gAOSSSession_ov031_0224e6e0[];
extern char gAOSSCipherKey_ov031_0224b0dc[];
extern "C" void Memset_ov031_0221e52c(void*, int, unsigned int);
extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" int GetStringLength_ov031_0221e650(const char*);
extern "C" void ApplyAOSSCipher_ov031_0221e354(Struct_ov031_0221dedc*, int, const char*, int);
extern "C" void WriteAOSSPacketHeader_ov031_0221e028(void*, int, int, int, signed char, signed char, const void*);
extern "C" int SendAOSSPacket_ov031_0221e080(const void*, int, int, int);

// USA: SendAOSSThirdMessage_ov031_0221dedc
extern "C" THUMB int SendAOSSThirdMessage_ov031_0221dedc(int addresses, const void* messageIds, int socket) {
    void* packet = *(void**)(gAOSSSession_ov031_0224e6e0 + 0x14);
    Memset_ov031_0221e52c(packet, 0, 1500);
    Struct_ov031_0221dedc messageId;
    Memcpy_ov031_0221e51c(&messageId, (const char*)messageIds + 0x10, 8);
    ApplyAOSSCipher_ov031_0221e354(&messageId, 8, gAOSSCipherKey_ov031_0224b0dc, GetStringLength_ov031_0221e650(gAOSSCipherKey_ov031_0224b0dc));
    WriteAOSSPacketHeader_ov031_0221e028(packet, 0x3000, 0, 0, 0, 0x11, &messageId);
    SendAOSSPacket_ov031_0221e080(packet, 0x18, 0, socket);
    return 0;
}
