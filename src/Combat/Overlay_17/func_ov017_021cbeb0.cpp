#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cbeb0 {
    unsigned char memberIndex_0_;
    unsigned char unknown_1_;
    unsigned short battleId_2_;
};

struct Struct_ov017_021cbeb0_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021cbeb0 body_4_;
    unsigned char unknown_8_[12];
};

// USA: QueuePartyMemberBattleIdPacket_ov017_021cbeb0
extern "C" ARM void QueuePartyMemberBattleIdPacket_ov017_021cbeb0(unsigned char memberIndex, unsigned short battleId) {
    Struct_ov017_021cbeb0_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x7f;
    Struct_ov017_021cbeb0* body = &packet.body_4_;
    body->memberIndex_0_ = memberIndex;
    body->battleId_2_ = battleId;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
