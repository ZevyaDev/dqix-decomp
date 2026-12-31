#include "NitroSDK/OverlayResponse.h"

extern "C" int CheckAndDecryptAOSSPacket_ov031_0221d6a8(Struct_ov031_0221d3b0*);

// USA: ProcessAOSSReply_ov031_0221d3b0
extern "C" THUMB int ProcessAOSSReply_ov031_0221d3b0(int stage, Struct_ov031_0221d3b0_2* packet, int* messageFailureCount, Struct_ov031_0221d3b0_3* messageIds) {
    Struct_ov031_0221d3b0* header = &packet->payload_c_;
    if (SwapBytes16_ov031_0221e638(header->unknown_0_) < 1) {
        (*messageFailureCount)++;
        return stage;
    }
    if (header->packetMark_f_ != 0x11) {
        (*messageFailureCount)++;
        return stage;
    }
    if (CheckAndDecryptAOSSPacket_ov031_0221d6a8(&packet->payload_c_) > 0) {
        (*messageFailureCount)++;
        return stage;
    }
    switch (SwapBytes16_ov031_0221e638(header->messageType_6_)) {
    case 0x1010:
        stage = ProcessAOSSFirstReply_ov031_0221d450(stage, packet, messageFailureCount, messageIds);
        break;
    case 0x2010:
        stage = func_ov031_0221d52c(stage, packet, messageFailureCount, messageIds);
        break;
    case 0x3010:
        stage = func_ov031_0221d604(stage, packet, messageFailureCount, messageIds);
        break;
    }
    return stage;
}
