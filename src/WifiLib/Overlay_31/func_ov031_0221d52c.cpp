#include "NitroSDK/OverlayResponse.h"

extern unsigned char gAOSSKeySets_ov031_0224eda0[];
struct Struct_ov031_0224e720;
extern Struct_ov031_0224e720 gAOSSFirstReplyRecords_ov031_0224e720;
extern unsigned char gAOSSSession_ov031_0224e6e0[];
extern "C" unsigned int SwapBytes32_ov031_0221e610(unsigned int value);
extern "C" void SetAOSSSessionStatus_ov031_0221d060(int status);
extern "C" void Memset_ov031_0221e52c(void* destination, int value, unsigned int length);
extern "C" int ReadAOSSKeyBlock_ov031_0221db48(int keySetIndex, Struct_ov031_0221d450* block, int remainingLength, void* keySets, void* itemEntries);

// USA: func_ov031_0221d52c
// KEEP-NAME
extern "C" THUMB int func_ov031_0221d52c(int arg0, Struct_ov031_0221d3b0_2* arg1, int* arg2, Struct_ov031_0221d3b0_3* arg3) {
    if (arg0 != 1) {
        ++*arg2;
        return arg0;
    }
    Struct_ov031_0221d3b0* var0 = &arg1->payload_c_;
    Struct_ov031_0221d450* var1 = &arg1->message_24_;
    if (DecryptAndCheckAOSSReplyId_ov031_0221d7e0(&arg3->messageIds_0_[1], &var0->messageId_10_) < 0) {
        ++*arg2;
        return arg0;
    }
    if (!SwapBytes16_ov031_0221e638(var1->length_2_)) {
        ++*arg2;
        return arg0;
    }
    if (var1->messageKind_0_ == 7) {
        if (SwapBytes32_ov031_0221e610(var1->contents_4_) == (unsigned int)-2)
            SetAOSSSessionStatus_ov031_0221d060(20);
        else if (SwapBytes32_ov031_0221e610(var1->contents_4_) == (unsigned int)-3)
            SetAOSSSessionStatus_ov031_0221d060(21);
        else
            SetAOSSSessionStatus_ov031_0221d060(24);
        return -1;
    }
    Memset_ov031_0221e52c(gAOSSKeySets_ov031_0224eda0, 0, 0x6a0);
    if (ReadAOSSKeyBlock_ov031_0221db48(0, var1, SwapBytes16_ov031_0221e638(var0->bodyLength_a_),
            gAOSSKeySets_ov031_0224eda0, &gAOSSFirstReplyRecords_ov031_0224e720) < 0) {
        ++*arg2;
        return arg0;
    }
    if (!(*(unsigned int*)(gAOSSSession_ov031_0224e6e0 + 0x30) & *(unsigned int*)(gAOSSSession_ov031_0224e6e0 + 0x2c)))
        return arg0;
    *arg2 = 0;
    return 2;
}
