#if defined(jpn)
enum { Enum_ov017_021cc730_2384 = 0x8b8 };
#else
enum { Enum_ov017_021cc730_2384 = 0x950 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov017_021cc730 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short memberIndex_4_0_:3;
    unsigned short level_4_3_:8;
    unsigned short vocation_5_3_:4;
    unsigned short isLevelApplied_5_7_:1;
    unsigned short remainingSkillPoints_6_;
    unsigned int experience_8_;
    unsigned char revocationCount_c_;
    unsigned char isAppliedImmediately_d_;
    unsigned char isFullRestore_e_;
    unsigned char unknown_f_[4];
};

// USA: QueuePartyMemberVocationProgressPacket_ov017_021cc730
extern "C" ARM void QueuePartyMemberVocationProgressPacket_ov017_021cc730(int memberIndex, unsigned char isLevelApplied, unsigned char isAppliedImmediately, unsigned char isFullRestore) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember == 0) return;
    int memberData = func_02053c6c((unsigned char*)partyMember);
    if (memberData == 0) return;

    void* packetQueue = func_0202ae24();
    Struct_ov017_021cc730 packet;
    int vocation = *(int*)((char*)memberData + Enum_ov017_021cc730_2384);

    packet.kind_0_ = 0xa;
    packet.memberIndex_4_0_ = (unsigned short)memberIndex;
    packet.level_4_3_ = *(unsigned short*)((char*)memberData + vocation * 2 + 0x16c);
    packet.vocation_5_3_ = (unsigned short)*(int*)((char*)memberData + Enum_ov017_021cc730_2384);
    packet.experience_8_ = *(unsigned int*)((char*)memberData + vocation * 4 + 0x138);
    packet.remainingSkillPoints_6_ = *(unsigned short*)((char*)memberData + 0x564);
    packet.revocationCount_c_ = *(unsigned char*)((char*)memberData + vocation + 0x186);
    packet.isLevelApplied_5_7_ = (unsigned short)isLevelApplied;
    packet.isAppliedImmediately_d_ = isAppliedImmediately;
    packet.isFullRestore_e_ = isFullRestore;

    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
