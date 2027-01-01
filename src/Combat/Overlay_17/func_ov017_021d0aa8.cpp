#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d0aa8 {
    unsigned short fieldMonsterId_0_;
    unsigned char isDespawnAllowed_2_;
};

struct Struct_ov017_021d0aa8_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021d0aa8 body_4_;
    unsigned char unknown_8_[12];
};

// USA: SendFieldMonsterDespawnVoteOrResult_ov017_021d0aa8
extern "C" ARM void SendFieldMonsterDespawnVoteOrResult_ov017_021d0aa8(unsigned short fieldMonsterId, unsigned char isDespawnAllowed) {
    Struct_ov017_021d0aa8_2 packet;
    void* packetQueue = func_0202ae24();
    Struct_ov017_021d0aa8* body = &packet.body_4_;
    packet.kind_0_ = 0x8c;
    body->fieldMonsterId_0_ = fieldMonsterId;
    body->isDespawnAllowed_2_ = isDespawnAllowed;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
