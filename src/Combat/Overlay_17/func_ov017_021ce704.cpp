#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

struct Struct_ov017_021ce704_3 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};
struct Struct_ov017_021ce704 {
    char unknown_0_[0x800];
    Struct_ov017_021ce704_3 levelStats_800_[3];
    unsigned int unknown_80c_0_ : 10;
};
#if defined(jpn)
struct Struct_ov017_021ce704_2 { char unknown_0_[4]; Struct_ov017_021ce704 unknown_1c_; };
#else
struct Struct_ov017_021ce704_2 { char unknown_0_[0x1c]; Struct_ov017_021ce704 unknown_1c_; };
#endif
#if defined(jpn)
struct Struct_ov000_02179cdc_3 { char unknown_0_[0x80]; Struct_ov017_021ce704_2 unknown_100_; };
#else
struct Struct_ov000_02179cdc_3 { char unknown_0_[0x100]; Struct_ov017_021ce704_2 unknown_100_; };
#endif
static inline Struct_ov017_021ce704_2* inline_ov017_021ce704(Struct_ov000_02179cdc_3* arg0) { return &arg0->unknown_100_; }
static inline Struct_ov017_021ce704* inline_ov017_021ce704_2(Struct_ov017_021ce704_2* arg0) { return &arg0->unknown_1c_; }
struct Struct_ov017_021ce704_4 {
    Struct_ov017_021ce704_3 levelStats_0_[3];
    unsigned int unknown_c_0_ : 10;
    unsigned int memberIndex_d_2_ : 3;
};
struct Struct_ov017_021ce704_5 { unsigned char kind_0_; unsigned char unknown_1_[3]; unsigned int body_4_[4]; };
extern "C" void* func_0202ae24();
extern "C" Struct_ov000_02179cdc_3* func_02053c6c(unsigned char*);
extern "C" void QueueOutgoingPacket_0205e330(void*, void*, int);

// USA: QueuePartyMemberLevelStatsPacket_ov017_021ce704
extern "C" ARM void QueuePartyMemberLevelStatsPacket_ov017_021ce704(int memberIndex) {
    void* packetQueue = func_0202ae24();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (!partyMember) return;
    Struct_ov000_02179cdc_3* memberData = func_02053c6c((unsigned char*)partyMember);
    if (!memberData) return;
    Struct_ov017_021ce704_5 packet;
    packet.kind_0_ = 0x12;
    Struct_ov017_021ce704_4* body = (Struct_ov017_021ce704_4*)packet.body_4_;
    body->levelStats_0_[0].unknown_0_0_ = memberData->unknown_100_.unknown_1c_.levelStats_800_[0].unknown_0_0_;
    body->levelStats_0_[0].unknown_1_2_ = memberData->unknown_100_.unknown_1c_.levelStats_800_[0].unknown_1_2_;
    body->levelStats_0_[0].unknown_2_4_ = memberData->unknown_100_.unknown_1c_.levelStats_800_[0].unknown_2_4_;
    Struct_ov017_021ce704* levelStatsBase = inline_ov017_021ce704_2(inline_ov017_021ce704(memberData));
    body->levelStats_0_[1].unknown_0_0_ = levelStatsBase->levelStats_800_[1].unknown_0_0_;
    body->levelStats_0_[1].unknown_1_2_ = levelStatsBase->levelStats_800_[1].unknown_1_2_;
    body->levelStats_0_[1].unknown_2_4_ = levelStatsBase->levelStats_800_[1].unknown_2_4_;
    body->levelStats_0_[2].unknown_0_0_ = levelStatsBase->levelStats_800_[2].unknown_0_0_;
    body->levelStats_0_[2].unknown_1_2_ = levelStatsBase->levelStats_800_[2].unknown_1_2_;
    body->levelStats_0_[2].unknown_2_4_ = levelStatsBase->levelStats_800_[2].unknown_2_4_;
    body->unknown_c_0_ = levelStatsBase->unknown_80c_0_;
    body->memberIndex_d_2_ = memberIndex;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
