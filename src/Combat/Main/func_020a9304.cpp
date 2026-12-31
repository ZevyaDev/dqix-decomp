#include <globaldefs.h>

struct Struct_020a9304 { unsigned char unknown_0_[24]; };
struct Struct_020a9304_2 { unsigned short unknown_0_[6]; };

struct Struct_020a8fd0_3 {
    unsigned short monsterId_0_;
    unsigned short maxHP_2_;
    unsigned short maxMP_4_;
    unsigned short agility_6_;
    unsigned short attack_8_;
    unsigned short defense_a_;
    unsigned int unknown_c_;
    struct Struct_020a9304 unknown_10_;
    unsigned int rewardExp_28_;
    unsigned int rewardGold_2c_;
    unsigned char dropRateIndex_30_;
    unsigned char dropRateIndex_31_;
    struct Struct_020a9304_2 actionIds_32_;
};

// USA: CopyMonsterBattleDataOverride_020a9304
extern "C" ARM struct Struct_020a8fd0_3* CopyMonsterBattleDataOverride_020a9304(struct Struct_020a8fd0_3* outBattleDataOverride, struct Struct_020a8fd0_3* battleDataOverride) {
    outBattleDataOverride->monsterId_0_ = battleDataOverride->monsterId_0_;
    outBattleDataOverride->maxHP_2_ = battleDataOverride->maxHP_2_;
    outBattleDataOverride->maxMP_4_ = battleDataOverride->maxMP_4_;
    outBattleDataOverride->agility_6_ = battleDataOverride->agility_6_;
    outBattleDataOverride->attack_8_ = battleDataOverride->attack_8_;
    outBattleDataOverride->defense_a_ = battleDataOverride->defense_a_;
    outBattleDataOverride->unknown_c_ = battleDataOverride->unknown_c_;
    outBattleDataOverride->unknown_10_ = battleDataOverride->unknown_10_;
    outBattleDataOverride->rewardExp_28_ = battleDataOverride->rewardExp_28_;
    outBattleDataOverride->rewardGold_2c_ = battleDataOverride->rewardGold_2c_;
    outBattleDataOverride->dropRateIndex_30_ = battleDataOverride->dropRateIndex_30_;
    outBattleDataOverride->dropRateIndex_31_ = battleDataOverride->dropRateIndex_31_;
    outBattleDataOverride->actionIds_32_ = battleDataOverride->actionIds_32_;
    return outBattleDataOverride;
}
