#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

struct Struct_ov000_02155184;
extern "C" Struct_ov000_02155184* GetEnemyByIndex_0200fea4(GameState*, int);
struct Struct_02070b6c_3;
struct Struct_0206f01c_2;
extern "C" void* FindMonsterBattleData_02070fd0(Struct_02070b6c_3*, int);
extern "C" void* FindMonsterData_0206f4f0(Struct_0206f01c_2*, int);

struct Struct_ov000_02155184 {
    char unknown_0_[2]; unsigned short monsterId_2_; char unknown_4_[0x138-4];
    unsigned char* pCurrentStats_138_; char unknown_13c_[8]; unsigned short* pMonsterData_144_;
    char unknown_148_[0x17c-0x148]; unsigned char groupIndex_17c_, isRewarded_17d_, isFullyRecorded_17e_;
    char unknown_17f_[5]; unsigned char isNextMonsterPending_184_; char unknown_185_;
    unsigned short nextMonsterId_186_; char unknown_188_[4]; unsigned char nextGroupIndex_18c_;
};
struct Struct_ov000_02155184_4 {
    unsigned short groupIndex_0_0_:3, defeatCount_0_3_:11, isSecondDropGuaranteed_1_6_:1, isFirstDropGuaranteed_1_7_:1;
    unsigned short monsterId_2_, monsterListId_4_;
    unsigned char isFullyRecorded_6_, stolenDropSlots_7_, isRewarded_8_, unrewardedDefeatCount_9_;
};
struct Struct_ov000_02155184_5 { char unknown_0_[22]; unsigned char isFirstDropGuaranteed_16_, isSecondDropGuaranteed_17_; };
struct Struct_ov000_02155184_6 {
    char unknown_0_[0x81b4]; Struct_ov000_02155184_5 enemyGroups_81b4_[3];
    char unknown_81fc_[0x8d66-0x81fc]; Struct_ov000_02155184_4 defeatedMonsters_8d66_[12];
    char unknown_8dde_[0x8e18-0x8dde]; char* pBattleSetup_8e18_;
    char unknown_8e1c_[12]; int experience_8e28_; int gold_8e2c_; int entryCount_8e30_; int metalExperience_8e34_;
};
struct Struct_ov000_02155184_2 { char unknown_0_[8]; int rewardExp_8_; unsigned short rewardGold_c_; };
struct Struct_ov000_02155184_3 { char unknown_0_[10]; unsigned short unknown_a_0_:12, isMetalMonster_b_4_:1, unknown_b_5_:3; };

static inline int inline_ov000_02155184(Struct_ov000_02155184* arg0) { return arg0->groupIndex_17c_; }
static inline int inline_ov000_02155184_2(int arg0) { return arg0 >= 0 && arg0 <= 3; }

// USA: AddDefeatedMonsterAndRewards_ov000_02155184
extern "C" ARM void AddDefeatedMonsterAndRewards_ov000_02155184(Struct_ov000_02155184_6* battle, int targetIndex, int defeatFlags) {
    if (inline_ov000_02155184_2(targetIndex)) return;
    Struct_ov000_02155184* enemy = GetEnemyByIndex_0200fea4(GameState::GetInstance(), targetIndex);
    if (!enemy) return;
    char* battleDataTableView = battle->pBattleSetup_8e18_ + 0x284;
    unsigned short monsterId = enemy->monsterId_2_;
    Struct_ov000_02155184_2* monsterBattleData;
    char* monsterTable = battle->pBattleSetup_8e18_ + 0x678;
    int groupIndex = enemy->groupIndex_17c_;
    if (enemy->isNextMonsterPending_184_) { monsterId = enemy->nextMonsterId_186_; groupIndex = enemy->nextGroupIndex_18c_; }
    monsterBattleData = (Struct_ov000_02155184_2*)FindMonsterBattleData_02070fd0((Struct_02070b6c_3*)(battleDataTableView + 0x400), monsterId);
    if (!monsterBattleData) return;
    Struct_ov000_02155184_3* monsterData = (Struct_ov000_02155184_3*)FindMonsterData_0206f4f0((Struct_0206f01c_2*)monsterTable, (short)monsterId);
    if (!monsterData || enemy->isRewarded_17d_) return;
    int isRewarded = 0;
    if (!(defeatFlags & 0x10) && !(defeatFlags & 0x20)) {
        battle->experience_8e28_ += monsterBattleData->rewardExp_8_;
        battle->gold_8e2c_ += monsterBattleData->rewardGold_c_;
        isRewarded = 1;
        if (monsterData && monsterData->isMetalMonster_b_4_) battle->metalExperience_8e34_ += monsterBattleData->rewardExp_8_;
        enemy->isRewarded_17d_ = 1;
    }
    Struct_ov000_02155184_4* defeatedMonster;
    int isListed = 0;
    for (int i = 0; i < battle->entryCount_8e30_; i++) {
        defeatedMonster = &battle->defeatedMonsters_8d66_[i];
        if (defeatedMonster->monsterId_2_ == monsterId && groupIndex == defeatedMonster->groupIndex_0_0_) {
            Struct_ov000_02155184_5* listedGroup = &battle->enemyGroups_81b4_[defeatedMonster->groupIndex_0_0_];
            defeatedMonster->defeatCount_0_3_ = (unsigned short)(defeatedMonster->defeatCount_0_3_ + 1);
            defeatedMonster->isSecondDropGuaranteed_1_6_ = listedGroup->isSecondDropGuaranteed_17_;
            defeatedMonster->isFirstDropGuaranteed_1_7_ = listedGroup->isFirstDropGuaranteed_16_;
            defeatedMonster->isFullyRecorded_6_ |= enemy->isFullyRecorded_17e_;
            unsigned char combinedDropSlots = enemy->pCurrentStats_138_[0x3d];
            combinedDropSlots = defeatedMonster->stolenDropSlots_7_ | combinedDropSlots;
            defeatedMonster->stolenDropSlots_7_ = combinedDropSlots;
            defeatedMonster->isRewarded_8_ |= isRewarded;
            if ((defeatFlags & 0x10) || (defeatFlags & 0x20)) defeatedMonster->unrewardedDefeatCount_9_++;
            isListed = 1;
            break;
        }
    }
    if (isListed) return;
    if (battle->entryCount_8e30_ >= 12) return;
    if (inline_ov000_02155184(enemy) >= 3) return;
    {
        Struct_ov000_02155184_5* enemyGroup = &battle->enemyGroups_81b4_[enemy->groupIndex_17c_];
        defeatedMonster = &battle->defeatedMonsters_8d66_[battle->entryCount_8e30_];
        memset(defeatedMonster, 0, sizeof(*defeatedMonster));
        defeatedMonster->monsterId_2_ = monsterId;
        defeatedMonster->groupIndex_0_0_ = (unsigned short)groupIndex;
        defeatedMonster->defeatCount_0_3_ = 1;
        defeatedMonster->isSecondDropGuaranteed_1_6_ = enemyGroup->isSecondDropGuaranteed_17_;
        defeatedMonster->isFirstDropGuaranteed_1_7_ = enemyGroup->isFirstDropGuaranteed_16_;
        defeatedMonster->isFullyRecorded_6_ |= enemy->isFullyRecorded_17e_;
        unsigned char stolenDropSlots = enemy->pCurrentStats_138_[0x3d];
            stolenDropSlots = defeatedMonster->stolenDropSlots_7_ | stolenDropSlots;
            defeatedMonster->stolenDropSlots_7_ = stolenDropSlots;
        defeatedMonster->isRewarded_8_ |= isRewarded;
        if ((defeatFlags & 0x10) || (defeatFlags & 0x20)) defeatedMonster->unrewardedDefeatCount_9_++;
        if (enemy->pMonsterData_144_) defeatedMonster->monsterListId_4_ = enemy->pMonsterData_144_[8];
        battle->entryCount_8e30_++;
    }
}
