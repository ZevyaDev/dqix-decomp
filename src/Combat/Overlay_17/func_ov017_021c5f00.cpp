#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c530c_2 { unsigned short battleId_0_; unsigned short battleZoneId_2_; unsigned char isJoined_4_; unsigned char isScriptedBattle_5_; unsigned char isShipEncounter_6_; };

struct Struct_ov017_021c5f00 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short battleId_4_;
    unsigned short battleZoneId_6_;
    unsigned char isJoined_8_;
    unsigned char isScriptedBattle_9_;
    unsigned char isShipEncounter_a_;
    unsigned char unknown_b_[9];
};

// USA: SendBattleRequestReply_ov017_021c5f00
extern "C" ARM void SendBattleRequestReply_ov017_021c5f00(Struct_ov017_021c530c_2* reply) {
    Struct_ov017_021c5f00 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x3f;
    packet.battleId_4_ = reply->battleId_0_;
    packet.battleZoneId_6_ = reply->battleZoneId_2_;
    packet.isJoined_8_ = reply->isJoined_4_;
    packet.isScriptedBattle_9_ = reply->isScriptedBattle_5_;
    packet.isShipEncounter_a_ = reply->isShipEncounter_6_;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
