#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ca2a0 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short protagonistObjectIndex_4_;
    unsigned short battleId_6_;
    unsigned char unknown_8_[12];
};

// USA: SendBattleMemberJoin_ov017_021ca2a0
extern "C" ARM void SendBattleMemberJoin_ov017_021ca2a0(int protagonistObjectIndex, int battleId) {
    Struct_ov017_021ca2a0 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x5a;
    packet.protagonistObjectIndex_4_ = (unsigned short)protagonistObjectIndex;
    packet.battleId_6_ = (unsigned short)battleId;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
