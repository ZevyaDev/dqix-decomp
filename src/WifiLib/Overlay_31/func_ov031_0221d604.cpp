#include "NitroSDK/OverlayResponse.h"

extern "C" unsigned int SwapBytes32_ov031_0221e610(unsigned int);
extern "C" void SetAOSSSessionStatus_ov031_0221d060(int);

// USA: func_ov031_0221d604
extern "C" THUMB int func_ov031_0221d604(int arg0, Struct_ov031_0221d3b0_2* arg1, int* arg2, Struct_ov031_0221d3b0_3* arg3) {
    if (arg0 != 2) { ++*arg2; return arg0; }
    Struct_ov031_0221d450* var0 = &arg1->message_24_;
    Struct_ov031_0221d3b0* var1 = (Struct_ov031_0221d3b0*)((unsigned char*)arg1 + 12);
    if (DecryptAndCheckAOSSReplyId_ov031_0221d7e0(&arg3->messageIds_0_[2], &var1->messageId_10_) < 0) { ++*arg2; return arg0; }
    if (var0->messageKind_0_ != 7) { ++*arg2; return arg0; }
    if (SwapBytes16_ov031_0221e638(var0->length_2_) == 0) { ++*arg2; return arg0; }
    if (SwapBytes32_ov031_0221e610(var0->contents_4_) == 0) return 100;
    if (SwapBytes32_ov031_0221e610(var0->contents_4_) == -2) {
        SetAOSSSessionStatus_ov031_0221d060(20);
        return -1;
    }
    if (SwapBytes32_ov031_0221e610(var0->contents_4_) == -3) {
        SetAOSSSessionStatus_ov031_0221d060(21);
        return -1;
    }
    SetAOSSSessionStatus_ov031_0221d060(24);
    return -1;
}
