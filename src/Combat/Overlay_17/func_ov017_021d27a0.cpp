#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d27a0 {
    unsigned char messageKind_0_;
    unsigned char casterIndex_1_;
    unsigned char targetIndex_2_;
};

struct Struct_ov017_021d27a0_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021d27a0 body_4_;
    unsigned char unknown_7_[13];
};

// USA: SendBenedictionMessage_ov017_021d27a0
extern "C" ARM void SendBenedictionMessage_ov017_021d27a0(int messageKind, int casterIndex, int targetIndex) {
    Struct_ov017_021d27a0_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x22;
    Struct_ov017_021d27a0* body = &packet.body_4_;
    body->messageKind_0_ = messageKind;
    body->casterIndex_1_ = casterIndex;
    body->targetIndex_2_ = targetIndex;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
