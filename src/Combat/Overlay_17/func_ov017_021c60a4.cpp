#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
struct PartyMember_02053f7c_3;
extern "C" void SetPartyMemberBattleId_02053f7c(struct PartyMember_02053f7c_3* member, unsigned short battleId, int isForced);
extern "C" void ShowBattleMemberPanels_ov017_021c6034(signed char* memberJoinFlags);

struct Struct_0207dcf0 {
    unsigned short battleId_0_;
    unsigned short battleZoneId_2_;
    unsigned char memberJoinFlags_4_[4];
    unsigned char ownerObjectIndex_8_;
    unsigned char surpriseSide_9_;
    short scriptedBattleId_a_;
};

struct Struct_ov017_021c60a4 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short battleId_4_;
    unsigned short battleZoneId_6_;
    unsigned char memberJoinFlags_8_[4];
    unsigned char ownerObjectIndex_c_;
    unsigned char surpriseSide_d_;
    short scriptedBattleId_e_;
    unsigned char unknown_10_[2];
};

// USA: QueueBattleStartPacketAndSetMemberBattleIds_ov017_021c60a4
extern "C" ARM void QueueBattleStartPacketAndSetMemberBattleIds_ov017_021c60a4(struct Struct_0207dcf0* battleStartNotice) {
    void* packetQueue = func_0202ae24();

    struct Struct_ov017_021c60a4 packet;
    packet.kind_0_ = 0x65;
    packet.battleId_4_ = battleStartNotice->battleId_0_;
    int remainingCount = 4;
    unsigned char* packetMemberJoinFlag = packet.memberJoinFlags_8_;
    unsigned char* memberJoinFlag = battleStartNotice->memberJoinFlags_4_;
    packet.battleZoneId_6_ = battleStartNotice->battleZoneId_2_;
    do {
        *packetMemberJoinFlag = *memberJoinFlag;
        packetMemberJoinFlag++;
        memberJoinFlag++;
    } while (--remainingCount);
    packet.ownerObjectIndex_c_ = battleStartNotice->ownerObjectIndex_8_;
    packet.surpriseSide_d_ = battleStartNotice->surpriseSide_9_;
    packet.scriptedBattleId_e_ = battleStartNotice->scriptedBattleId_a_;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);

    GameState* gameState = GameState::GetInstance();
    for (unsigned int i = 0; i < 4; i++) {
        if ((signed char)battleStartNotice->memberJoinFlags_4_[i] == 0) continue;
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (partyMember == NULL) continue;
        SetPartyMemberBattleId_02053f7c((struct PartyMember_02053f7c_3*)partyMember, battleStartNotice->battleId_0_, 1);
    }

    ShowBattleMemberPanels_ov017_021c6034((signed char*)packet.memberJoinFlags_8_);
}
