#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cf650 {
    int randomStateHi_0_;
    int randomStateLo_4_;
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021cf650_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021cf650 body_4_;
    unsigned char unknown_10_[2];
};

// USA: QueueBattleRandomStatePacket_ov017_021cf650
extern "C" ARM void QueueBattleRandomStatePacket_ov017_021cf650(unsigned short fieldMonsterId, int randomStateHi, int randomStateLo) {
    Struct_ov017_021cf650_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x6d;
    Struct_ov017_021cf650* body = &packet.body_4_;
    body->randomStateHi_0_ = randomStateHi;
    body->randomStateLo_4_ = randomStateLo;
    body->fieldMonsterId_8_ = fieldMonsterId;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
