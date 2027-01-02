#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void CalculatePartyMemberStats_02083e28(void* memberData, int outStats);

struct Struct_02084a64 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 10;
    unsigned int : 2;
};

struct Struct_ov017_021ce8ac {
    unsigned int unknown_0_0_ : 10;
    unsigned int memberIndex_1_2_ : 3;
    unsigned int unknown_1_5_ : 19;
};

struct Struct_ov017_021ce8ac_2 {
    char unknown_0_[4];
    Struct_02084a64 strengthAgilityAndResilience_4_;
    Struct_02084a64 deftnessCharmAndMagicalMending_8_;
    Struct_02084a64 magicalMightMaxHPAndMaxMP_c_;
    Struct_ov017_021ce8ac memberIndexWord_10_;
};

// USA: HandlePartyMemberLevelStatsPacket_ov017_021ce8ac
extern "C" ARM void HandlePartyMemberLevelStatsPacket_ov017_021ce8ac(int senderIndex, Struct_ov017_021ce8ac_2* packet, GameState* gameState) {
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, packet->memberIndexWord_10_.memberIndex_1_2_);
    if (!partyMember) return;
    unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
    if (!memberData) return;
#if defined(jpn)
    Struct_02084a64* levelStats = (Struct_02084a64*)(memberData + 0x884);
#else
    Struct_02084a64* levelStats = (Struct_02084a64*)(memberData + 0x91c);
#endif
    levelStats[0].unknown_0_0_ = packet->strengthAgilityAndResilience_4_.unknown_0_0_;
    levelStats[0].unknown_1_2_ = packet->strengthAgilityAndResilience_4_.unknown_1_2_;
    levelStats[0].unknown_2_4_ = packet->strengthAgilityAndResilience_4_.unknown_2_4_;
    levelStats[1].unknown_0_0_ = packet->deftnessCharmAndMagicalMending_8_.unknown_0_0_;
    levelStats[1].unknown_1_2_ = packet->deftnessCharmAndMagicalMending_8_.unknown_1_2_;
    levelStats[1].unknown_2_4_ = packet->deftnessCharmAndMagicalMending_8_.unknown_2_4_;
    levelStats[2].unknown_0_0_ = packet->magicalMightMaxHPAndMaxMP_c_.unknown_0_0_;
    levelStats[2].unknown_1_2_ = packet->magicalMightMaxHPAndMaxMP_c_.unknown_1_2_;
    levelStats[2].unknown_2_4_ = packet->magicalMightMaxHPAndMaxMP_c_.unknown_2_4_;
    levelStats[3].unknown_0_0_ = packet->memberIndexWord_10_.unknown_0_0_;
    CalculatePartyMemberStats_02083e28(memberData, 0);
}
