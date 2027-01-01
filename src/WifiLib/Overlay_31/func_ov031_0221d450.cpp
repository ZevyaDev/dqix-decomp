#include "NitroSDK/OverlayResponse.h"

struct Struct_ov031_0224e720;
extern Struct_ov031_0224e720 gAOSSFirstReplyRecords_ov031_0224e720;
extern int gAOSSSession_ov031_0224e6e0;
extern "C" unsigned int SwapBytes32_ov031_0221e610(unsigned int);
extern "C" void SetAOSSSessionStatus_ov031_0221d060(int);
extern "C" int ReadAOSSFirstReplyRecords_ov031_0221d82c(unsigned int*, Struct_ov031_0224e720*);
extern "C" bool func_ov031_0221dc58(int);

// USA: ProcessAOSSFirstReply_ov031_0221d450
extern "C" THUMB int ProcessAOSSFirstReply_ov031_0221d450(int stage, Struct_ov031_0221d3b0_2* packet, int* messageFailureCount, Struct_ov031_0221d3b0_3* messageIds) {
    if (stage) {
        ++*messageFailureCount;
        return stage;
    }
    Struct_ov031_0221d3b0* header = &packet->payload_c_;
    Struct_ov031_0221d450* message = &packet->message_24_;
    if (DecryptAndCheckAOSSReplyId_ov031_0221d7e0(&messageIds->messageIds_0_[0], &header->messageId_10_) < 0) {
        ++*messageFailureCount;
        return stage;
    }
    if (!SwapBytes16_ov031_0221e638(message->length_2_)) {
        ++*messageFailureCount;
        return stage;
    }
    if (message->messageKind_0_ == 7) {
        if (SwapBytes32_ov031_0221e610(message->contents_4_) == 0xfffffffeU) {
            SetAOSSSessionStatus_ov031_0221d060(20);
        } else if (SwapBytes32_ov031_0221e610(message->contents_4_) == 0xfffffffdU) {
            SetAOSSSessionStatus_ov031_0221d060(21);
        } else {
            SetAOSSSessionStatus_ov031_0221d060(24);
        }
        return -1;
    }
    if (message->messageKind_0_ != 1) {
        ++*messageFailureCount;
        return stage;
    }
    int readResult = ReadAOSSFirstReplyRecords_ov031_0221d82c(&message->contents_4_, &gAOSSFirstReplyRecords_ov031_0224e720);
    if (readResult < 0) {
        if (readResult == -2) {
            SetAOSSSessionStatus_ov031_0221d060(22);
            return -1;
        }
        ++*messageFailureCount;
        return stage;
    }
    gAOSSSession_ov031_0224e6e0 = func_ov031_0221dc58(SwapBytes16_ov031_0221e638(header->packetFlags_c_));
    *messageFailureCount = 0;
    return 1;
}
