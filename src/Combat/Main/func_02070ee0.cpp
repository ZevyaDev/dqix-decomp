#include <globaldefs.h>

struct Struct_02070ee0 {
    unsigned short unknown_0_[6];
};

struct Struct_02070ee0_2 {
    unsigned int unknown_0_[22];
};

struct Struct_02070b6c_5 {
    unsigned short header_0_;
    unsigned char dropRateIndex_2_;
    unsigned char dropRateIndex_3_;
    unsigned short dropItemId_4_;
    unsigned short dropItemId_6_;
    unsigned int rewardExp_8_;
    unsigned short rewardGold_c_;
    unsigned int unknown_10_;
    unsigned int soundSets_14_;
    struct Struct_02070ee0 actionIds_18_;
    unsigned int rageTriggersChancesAndFlag_24_;
    unsigned char minRageTurns_28_;
    unsigned char maxRageTurns_29_;
    unsigned short modelSizeKB_2a_;
    struct Struct_02070ee0_2 baseStats_2c_;
};

// USA: CopyMonsterBattleData_02070ee0
extern "C" ARM struct Struct_02070b6c_5 *CopyMonsterBattleData_02070ee0(struct Struct_02070b6c_5 *outBattleData, struct Struct_02070b6c_5 *battleData) {
    outBattleData->header_0_ = battleData->header_0_;
    outBattleData->dropRateIndex_2_ = battleData->dropRateIndex_2_;
    outBattleData->dropRateIndex_3_ = battleData->dropRateIndex_3_;
    outBattleData->dropItemId_4_ = battleData->dropItemId_4_;
    outBattleData->dropItemId_6_ = battleData->dropItemId_6_;
    outBattleData->rewardExp_8_ = battleData->rewardExp_8_;
    outBattleData->rewardGold_c_ = battleData->rewardGold_c_;
    outBattleData->unknown_10_ = battleData->unknown_10_;
    outBattleData->soundSets_14_ = battleData->soundSets_14_;
    outBattleData->actionIds_18_ = battleData->actionIds_18_;
    outBattleData->rageTriggersChancesAndFlag_24_ = battleData->rageTriggersChancesAndFlag_24_;
    outBattleData->minRageTurns_28_ = battleData->minRageTurns_28_;
    outBattleData->maxRageTurns_29_ = battleData->maxRageTurns_29_;
    outBattleData->modelSizeKB_2a_ = battleData->modelSizeKB_2a_;
    outBattleData->baseStats_2c_ = battleData->baseStats_2c_;
    return outBattleData;
}
