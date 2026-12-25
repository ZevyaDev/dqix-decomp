#include <globaldefs.h>

struct Struct_ov031_0221e080 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned short port_2_;
    unsigned int ipAddress_4_;
};
extern unsigned char gAOSSSession_ov031_0224e6e0[];
extern unsigned char data_ov031_0224e700[];
extern "C" void Memset_ov031_0221e52c(void*, int, unsigned int);
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(unsigned short);
extern "C" unsigned int SwapBytes32_ov031_0221e5d0(unsigned int);
extern "C" int func_ov031_0221e5a0(int, const void*, int, int, void*, int);

// USA: SendAOSSPacket_ov031_0221e080
extern "C" THUMB int SendAOSSPacket_ov031_0221e080(const void* packet, int length, int broadcastMode, int socket) {
    Struct_ov031_0221e080 destinationAddress;
    Memset_ov031_0221e52c(&destinationAddress, 0, 8);
    destinationAddress.unknown_1_ = 2;
    destinationAddress.port_2_ = SwapBytes16_ov031_0221e5f8(0x5790);
    destinationAddress.ipAddress_4_ = SwapBytes32_ov031_0221e5d0(*(unsigned int*)(gAOSSSession_ov031_0224e6e0 + 0x34));
    if (broadcastMode == 0xff || *(signed char*)(data_ov031_0224e700 + 0x1c) == 0)
        destinationAddress.ipAddress_4_ = -1;
    return func_ov031_0221e5a0(socket, packet, length, 0, &destinationAddress, 8);
}
