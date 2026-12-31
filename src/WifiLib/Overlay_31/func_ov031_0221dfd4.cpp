#include <globaldefs.h>

struct Struct_ov031_0221dfd4 {
    unsigned short length_0_;
    unsigned short keyPrefix_2_;
    unsigned char encryptedMessage_4_[1];
};
extern const unsigned char gAOSSSessionKey_ov031_0224f440[8];
extern "C" int func_ov031_0221e0e8(const void*, void*, int, unsigned char*, unsigned short*, const void*, int);
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(unsigned short);
extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);

// USA: WriteAOSSMessageBody_ov031_0221dfd4
extern "C" THUMB void WriteAOSSMessageBody_ov031_0221dfd4(int isEncrypted, Struct_ov031_0221dfd4* body, const void* message, short* bodyLength, unsigned short* packetFlags, unsigned char* checksum)
{
    if (isEncrypted == 1) {
        *packetFlags = 1;
        func_ov031_0221e0e8(message, body->encryptedMessage_4_, *bodyLength, checksum, &body->keyPrefix_2_, gAOSSSessionKey_ov031_0224f440, 8);
        body->length_0_ = SwapBytes16_ov031_0221e5f8(*bodyLength);
        *bodyLength += 4;
    } else {
        Memcpy_ov031_0221e51c(body, message, *bodyLength);
    }
}
