#include <globaldefs.h>

struct Struct_ov031_0221d82c {
    unsigned char type_0_;
    unsigned char unknown_1_;
    unsigned short length_2_;
    unsigned short nextOffset_4_;
    unsigned char unknown_6_[1];
};
struct Struct_ov031_0224e720 {
    unsigned char unknown_0_[0x80];
    unsigned char unknown_80_[0x80];
    unsigned char unknown_100_[4];
};
struct Struct_ov031_0224e6e0_6 {
    unsigned char unknown_0_[0x34];
    unsigned int peerIPAddress_34_;
    unsigned int subnetMask_38_;
};
extern Struct_ov031_0224e6e0_6 gAOSSSession_ov031_0224e6e0;
extern "C" unsigned short SwapBytes16_ov031_0221e638(unsigned short);
extern "C" unsigned int SwapBytes32_ov031_0221e610(unsigned int);
extern "C" unsigned int func_ov031_0221d8e8(unsigned char*, int);
extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" void Memset_ov031_0221e52c(void*, int, unsigned int);

// USA: func_ov031_0221d82c
extern "C" THUMB int func_ov031_0221d82c(unsigned char* arg0, Struct_ov031_0224e720* arg1) {
    Memset_ov031_0221e52c(arg1, 0, sizeof(Struct_ov031_0224e720));
    Struct_ov031_0221d82c* var0 = (Struct_ov031_0221d82c*)arg0;
    for (;;) {
        int var1 = SwapBytes16_ov031_0221e638(var0->length_2_);
        if (var1 <= 0) return -1;
        switch (var0->type_0_) {
        case 0:
            Memcpy_ov031_0221e51c(arg1->unknown_0_, var0->unknown_6_, var1);
            break;
        case 1:
            Memcpy_ov031_0221e51c(arg1->unknown_80_, var0->unknown_6_, var1);
            break;
        case 2:
            Memcpy_ov031_0221e51c(arg1->unknown_100_, var0->unknown_6_, var1);
            break;
        case 3:
        case 4:
            var1 = SwapBytes16_ov031_0221e638(var0->unknown_6_[0]);
            if (var1 <= 0) return -2;
            break;
        case 5:
            gAOSSSession_ov031_0224e6e0.peerIPAddress_34_ = SwapBytes32_ov031_0221e610(func_ov031_0221d8e8(var0->unknown_6_, var1));
            break;
        case 6:
            gAOSSSession_ov031_0224e6e0.subnetMask_38_ = SwapBytes32_ov031_0221e610(func_ov031_0221d8e8(var0->unknown_6_, var1));
            break;
        default:
            return -1;
        }
        if (var0->nextOffset_4_ == 0) break;
        var0 = (Struct_ov031_0221d82c*)(arg0 + SwapBytes16_ov031_0221e638(var0->nextOffset_4_));
    }
    return 0;
}
