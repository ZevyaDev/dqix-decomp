#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d2c34 {
    unsigned char memberIndex_0_;
    unsigned char alpha_1_;
    unsigned char isFadeInOnMove_2_;
};

struct Struct_ov017_021d2c34_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021d2c34 body_4_;
    unsigned char unknown_7_[13];
};

// USA: SendPartyMemberAlpha_ov017_021d2c34
extern "C" ARM void SendPartyMemberAlpha_ov017_021d2c34(unsigned char memberIndex, unsigned char alpha, unsigned char isFadeInOnMove) {
    Struct_ov017_021d2c34_2 packet;
    void* packetQueue = func_0202ae24();
    Struct_ov017_021d2c34* body = &packet.body_4_;
    packet.kind_0_ = 0x24;
    body->memberIndex_0_ = memberIndex;
    body->alpha_1_ = alpha;
    body->isFadeInOnMove_2_ = isFadeInOnMove;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
