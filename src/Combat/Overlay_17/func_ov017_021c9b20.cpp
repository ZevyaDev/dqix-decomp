#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c9b20 {
    unsigned char kind_0_;
    unsigned char unknown_1_[5];
    unsigned short fieldMonsterId_6_;
    unsigned char unknown_8_[2];
    unsigned char isFieldMonsterKept_a_;
    unsigned char unknown_b_[9];
};

// USA: SendWipeoutBattleEnd_ov017_021c9b20
extern "C" ARM void SendWipeoutBattleEnd_ov017_021c9b20(int fieldMonsterId, int isFieldMonsterKept) {
    Struct_ov017_021c9b20 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x57;
    packet.fieldMonsterId_6_ = (unsigned short)fieldMonsterId;
    packet.isFieldMonsterKept_a_ = (unsigned char)isFieldMonsterKept;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
