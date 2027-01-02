#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void CalculatePartyMemberStats_02083e28(void* memberData, int outStats);

struct Struct_ov017_021cf234 {
    unsigned int vocation_0_0_ : 8;
    unsigned int unknown_1_0_ : 24;
};

struct Struct_ov017_021cf234_2 {
    unsigned int firstSeedBonus_0_0_ : 10;
    unsigned int secondSeedBonus_1_2_ : 10;
    unsigned int thirdSeedBonus_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov017_021cf234_3 {
    char unknown_0_[4];
    struct Struct_ov017_021cf234_2 strengthAgilityAndResilienceBonuses_4_;
    struct Struct_ov017_021cf234_2 deftnessCharmAndMagicalMendingBonuses_8_;
    struct Struct_ov017_021cf234_2 magicalMightMaxHPAndMaxMPBonuses_c_;
    unsigned int vocationMemberIndexAndRecalculateStats_10_;
};

#if defined(jpn)
enum { Enum_ov017_021cf234_2128 = 0x7b8 };
#else
enum { Enum_ov017_021cf234_2128 = 0x850 };
#endif

// USA: HandlePartyMemberSeedBonusesPacket_ov017_021cf234
extern "C" ARM void HandlePartyMemberSeedBonusesPacket_ov017_021cf234(int senderIndex, struct Struct_ov017_021cf234_3* packet, GameState* gameState) {
    unsigned int memberIndex = (packet->vocationMemberIndexAndRecalculateStats_10_ << 21) >> 29;
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (!partyMember) return;
    unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
    if (!memberData) return;

    unsigned int vocationBits = ((struct Struct_ov017_021cf234*)&packet->vocationMemberIndexAndRecalculateStats_10_)->vocation_0_0_;
    unsigned char vocation = (unsigned char)vocationBits;
    unsigned char* vocationSeedBonuses = memberData + Enum_ov017_021cf234_2128 + vocation * 0xc;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 0))->firstSeedBonus_0_0_ = packet->strengthAgilityAndResilienceBonuses_4_.firstSeedBonus_0_0_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 0))->secondSeedBonus_1_2_ = packet->strengthAgilityAndResilienceBonuses_4_.secondSeedBonus_1_2_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 0))->thirdSeedBonus_2_4_ = packet->strengthAgilityAndResilienceBonuses_4_.thirdSeedBonus_2_4_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 4))->firstSeedBonus_0_0_ = packet->deftnessCharmAndMagicalMendingBonuses_8_.firstSeedBonus_0_0_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 4))->secondSeedBonus_1_2_ = packet->deftnessCharmAndMagicalMendingBonuses_8_.secondSeedBonus_1_2_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 4))->thirdSeedBonus_2_4_ = packet->deftnessCharmAndMagicalMendingBonuses_8_.thirdSeedBonus_2_4_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 8))->firstSeedBonus_0_0_ = packet->magicalMightMaxHPAndMaxMPBonuses_c_.firstSeedBonus_0_0_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 8))->secondSeedBonus_1_2_ = packet->magicalMightMaxHPAndMaxMPBonuses_c_.secondSeedBonus_1_2_;
    ((struct Struct_ov017_021cf234_2*)(vocationSeedBonuses + 8))->thirdSeedBonus_2_4_ = packet->magicalMightMaxHPAndMaxMPBonuses_c_.thirdSeedBonus_2_4_;

    unsigned int var6 = (packet->vocationMemberIndexAndRecalculateStats_10_ << 20) >> 31;
    if (var6) {
        CalculatePartyMemberStats_02083e28(memberData, 0);
    }
}
