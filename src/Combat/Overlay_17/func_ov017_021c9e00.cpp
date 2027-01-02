#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c9e00 {
    unsigned char memberIndex_0_0_ : 3;
    unsigned char updateDeathState_0_3_ : 1;
    unsigned char recalculateStats_0_4_ : 1;
    unsigned char redrawPanels_0_5_ : 1;
    unsigned char unknown_1_;
    unsigned short currHP_2_;
    unsigned short maxHP_4_;
    unsigned short currMP_6_;
    unsigned short maxMP_8_;
    int statusFlags_c_;
};

struct Struct_ov017_021c9e00_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    struct Struct_ov017_021c9e00 body_4_;
};

// USA: QueuePartyMemberStatusPacket_ov017_021c9e00
extern "C" ARM void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels) {
    void* packetQueue = func_0202ae24();
    GameState* gameState = GameState::GetInstance();

    int var2 = (memberIndex >= 0) && (memberIndex <= 3);
    if (!var2) {
        return;
    }

    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember == NULL) {
        return;
    }

    struct Struct_ov017_021c9e00_2 packet;
    struct Struct_ov017_021c9e00* body = &packet.body_4_;
    packet.kind_0_ = 4;
    body->memberIndex_0_0_ = memberIndex;
    body->currHP_2_ = *(unsigned short*)(*(char**)((char*)partyMember + 0x130) + 4);
    body->currMP_6_ = *(unsigned short*)(*(char**)((char*)partyMember + 0x130) + 6);
    body->maxHP_4_ = *(unsigned short*)(*(char**)((char*)partyMember + 0x134) + 0x30);
    body->maxMP_8_ = *(unsigned short*)(*(char**)((char*)partyMember + 0x134) + 0x32);
    body->unknown_1_ = *(unsigned char*)(*(char**)((char*)partyMember + 0x130) + 8);
    body->statusFlags_c_ = *(int*)(*(char**)((char*)partyMember + 0x130));
    body->updateDeathState_0_3_ = updateDeathState;
    body->recalculateStats_0_4_ = recalculateStats;
    body->redrawPanels_0_5_ = redrawPanels;

    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
