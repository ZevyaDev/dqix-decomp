#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cfed0 {
    unsigned char recipientIndex_0_;
    unsigned char memberIndex_1_;
};

struct Struct_ov017_021cfed0_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021cfed0 body_4_;
    unsigned char unknown_6_[14];
};

// USA: SendMemberSetupFinish_ov017_021cfed0
extern "C" ARM void SendMemberSetupFinish_ov017_021cfed0(unsigned char recipientIndex, unsigned char memberIndex) {
    Struct_ov017_021cfed0_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x16;
    Struct_ov017_021cfed0* body = &packet.body_4_;
    body->recipientIndex_0_ = recipientIndex;
    body->memberIndex_1_ = memberIndex;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
