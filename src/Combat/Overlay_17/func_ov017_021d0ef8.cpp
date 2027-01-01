#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d0ef8 {
    unsigned char targetObjectIndex_0_;
    unsigned char chunkOffset_1_;
    unsigned char chunkSize_2_0_ : 7;
    unsigned char isLastChunk_2_7_ : 1;
    unsigned char recordChunk_3_[12];
};

struct Struct_ov017_021d0ef8_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021d0ef8 body_4_;
};

// USA: SendGuestRecordChunk_ov017_021d0ef8
extern "C" ARM void SendGuestRecordChunk_ov017_021d0ef8(int targetObjectIndex, unsigned char* guestRecord, int recordSize, int chunkOffset, int* outChunkSize) {
    void* packetQueue = func_0202ae24();

    Struct_ov017_021d0ef8_2 packet;
    Struct_ov017_021d0ef8* body = &packet.body_4_;
    body->targetObjectIndex_0_ = (unsigned char)targetObjectIndex;
    packet.kind_0_ = 0xab;
    int remainingSize = recordSize - chunkOffset;

    *outChunkSize = remainingSize;
    if (remainingSize > 12) {
        *outChunkSize = 12;
    } else {
        body->isLastChunk_2_7_ = 1;
    }
    body->chunkSize_2_0_ = (unsigned char)*outChunkSize;
    body->chunkOffset_1_ = (unsigned char)chunkOffset;
    memcpy(body->recordChunk_3_, guestRecord + chunkOffset, *outChunkSize);

    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
