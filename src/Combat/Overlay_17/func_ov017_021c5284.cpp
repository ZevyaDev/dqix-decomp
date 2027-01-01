#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" void func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void);
extern "C" void SendDayTimer_ov017_021cdaa0(void);

struct Struct_ov017_021b7284_10 {
    unsigned short battleId_0_;
    unsigned short battleZoneId_2_;
    unsigned char protagonistObjectIndex_4_;
    unsigned char isShipEncounter_5_;
    unsigned short encounterGroupId_6_;
    unsigned char surpriseSide_8_;
    unsigned char unknown_9_;
    unsigned short scriptedBattleId_a_;
    unsigned char timeOfDayIndex_c_;
};

struct Struct_ov017_021c5284 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short battleId_4_;
    unsigned short battleZoneId_6_;
    unsigned char protagonistObjectIndex_8_;
    unsigned char unknown_9_;
    unsigned short encounterGroupId_a_;
    unsigned char surpriseSide_c_;
    unsigned char unknown_d_;
    unsigned short scriptedBattleId_e_;
    unsigned char timeOfDayIndex_10_;
};

// USA: QueueBattleRequestPacket_ov017_021c5284
extern "C" ARM void QueueBattleRequestPacket_ov017_021c5284(Struct_ov017_021b7284_10* startNotice) {
    void* packetQueue = func_0202ae24();

    Struct_ov017_021c5284 packet;
    packet.kind_0_ = 0x3d;
    packet.battleId_4_ = startNotice->battleId_0_;
    packet.battleZoneId_6_ = startNotice->battleZoneId_2_;
    packet.protagonistObjectIndex_8_ = startNotice->protagonistObjectIndex_4_;
    packet.unknown_9_ = startNotice->isShipEncounter_5_;
    packet.encounterGroupId_a_ = startNotice->encounterGroupId_6_;
    packet.surpriseSide_c_ = startNotice->surpriseSide_8_;
    packet.unknown_d_ = startNotice->unknown_9_;
    packet.scriptedBattleId_e_ = startNotice->scriptedBattleId_a_;
    packet.timeOfDayIndex_10_ = startNotice->timeOfDayIndex_c_;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);

    func_0202ae18();
    if (IsNotLocalWirelessGuest_0202c508()) {
        SendDayTimer_ov017_021cdaa0();
    }
}
