#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d035c {
    unsigned char isInEvent_0_;
    unsigned char leaderObjectIndex_1_;
    unsigned char isGroupHidden_2_;
};

struct Struct_ov017_021d035c_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021d035c body_4_;
    unsigned char unknown_7_[13];
};

// USA: SendPartyEventState_ov017_021d035c
extern "C" ARM void SendPartyEventState_ov017_021d035c(unsigned char isInEvent, unsigned char leaderObjectIndex, unsigned char isGroupHidden) {
    Struct_ov017_021d035c_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x96;
    Struct_ov017_021d035c* body = &packet.body_4_;
    body->isInEvent_0_ = isInEvent;
    body->leaderObjectIndex_1_ = leaderObjectIndex;
    body->isGroupHidden_2_ = isGroupHidden;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
