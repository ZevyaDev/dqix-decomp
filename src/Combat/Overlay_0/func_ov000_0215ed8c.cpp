#include <globaldefs.h>
#include <std_library_functions.h>

struct Struct_ov000_0215ed8c_4 { char unknown_0_[0x25]; unsigned char unknown_25_; char unknown_26_[0xa4 - 0x26]; };
struct Struct_02070b6c_3 { char unknown_0_[4]; };
struct Struct_0200f3a4_15 { char unknown_0_[0x58]; };
struct Struct_02070b6c_4 { char unknown_0_[0x2c]; Struct_0200f3a4_15 unknown_2c_; };
struct Struct_ov000_0215ed8c { char unknown_0_[0x400]; Struct_02070b6c_3 monsterBattleDataTable_400_; };
struct Struct_020a95a4_8 {
    char unknown_0_[0x158];
    Struct_ov000_0215ed8c_4 unknown_158_[1];
    char unknown_1fc_[0x284 - 0x1fc];
    Struct_ov000_0215ed8c unknown_284_;
};
struct Struct_ov000_0215ed8c_2 {
    unsigned short monsterId_0_;
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    char unknown_b_[0x18 - 0xb];
};
struct Struct_ov000_0215ed8c_3 {
    unsigned char nextNameSuffix_0_;
    unsigned char enemyCount_1_;
    unsigned short monsterId_2_;
    unsigned int usedNameSuffixes_4_;
};
struct Struct_ov000_0215767c_2 {
    char unknown_0_[0x81b1];
    unsigned char aliveEnemyCount_81b1_0_ : 4;
    unsigned char unknown_81b1_4_ : 2;
    unsigned char unknown_81b1_6_ : 2;
    char unknown_81b2_[2];
    Struct_ov000_0215ed8c_2 unknown_81b4_[3];
    Struct_ov000_0215ed8c_3 unknown_81fc_[4];
    char unknown_821c_[0x8e18 - 0x821c];
    Struct_020a95a4_8* unknown_8e18_;
};
extern "C" Struct_02070b6c_4* FindMonsterBattleData_02070fd0(Struct_02070b6c_3*, int);
extern "C" int IsScriptedBattle_020a3694(int*);
extern "C" void InitEnemyCombatStats_02089630(Struct_ov000_0215ed8c_4*, Struct_0200f3a4_15*, int);

// USA: AssignEnemySlotsStatsAndNameSuffixes_ov000_0215ed8c
extern "C" ARM void AssignEnemySlotsStatsAndNameSuffixes_ov000_0215ed8c(Struct_ov000_0215767c_2* battle) {
    Struct_02070b6c_3* monsterBattleDataTable = &battle->unknown_8e18_->unknown_284_.monsterBattleDataTable_400_;
    Struct_ov000_0215ed8c_2* enemyGroups = battle->unknown_81b4_;
    Struct_ov000_0215ed8c_3* monsterKinds = battle->unknown_81fc_;
    unsigned char enemySlot = 0;
    int kindEnemyCounts[4] = {0};
    int i;
    int monsterId;
    unsigned char* enemySlots;
    Struct_ov000_0215ed8c_4* currentStats;
    Struct_02070b6c_4* monsterBattleData;
    Struct_ov000_0215ed8c_2* enemyGroup;
    for (i = 0; i < battle->unknown_81b1_4_; ++i) {
        enemyGroup = &enemyGroups[i];
        monsterId = enemyGroup->monsterId_0_;
        int monsterKindIndex;
        for (monsterKindIndex = 0; monsterKindIndex < battle->unknown_81b1_6_; ++monsterKindIndex) {
            if (monsterId == monsterKinds[monsterKindIndex].monsterId_2_) break;
        }
        enemySlots = enemyGroups[i].enemySlots_2_;
        memset(enemySlots, 0, 8);
        kindEnemyCounts[monsterKindIndex] += enemyGroups[i].enemyCount_a_0_;
        for (int j = 0; j < enemyGroup->enemyCount_a_0_; ++j) {
            enemySlots[j] = enemySlot;
            currentStats = &battle->unknown_8e18_->unknown_158_[enemySlot];
            monsterBattleData = FindMonsterBattleData_02070fd0(monsterBattleDataTable, monsterId);
            if (monsterBattleData) {
                InitEnemyCombatStats_02089630(currentStats, &monsterBattleData->unknown_2c_, IsScriptedBattle_020a3694((int*)battle->unknown_8e18_) != 0);
                for (;;) {
                    if (!(monsterKinds[monsterKindIndex].usedNameSuffixes_4_ & (1 << monsterKinds[monsterKindIndex].nextNameSuffix_0_))) break;
                    ++monsterKinds[monsterKindIndex].nextNameSuffix_0_;
                    if (monsterKinds[monsterKindIndex].nextNameSuffix_0_ >= 18) monsterKinds[monsterKindIndex].nextNameSuffix_0_ = 1;
                }
                currentStats->unknown_25_ = monsterKinds[monsterKindIndex].nextNameSuffix_0_;
                monsterKinds[monsterKindIndex].usedNameSuffixes_4_ |= 1 << currentStats->unknown_25_;
                ++monsterKinds[monsterKindIndex].nextNameSuffix_0_;
                if (monsterKinds[monsterKindIndex].nextNameSuffix_0_ >= 18) monsterKinds[monsterKindIndex].nextNameSuffix_0_ = 1;
            }
            ++enemySlot;
        }
    }
    for (int k = 0; k < 4; ++k) monsterKinds[k].enemyCount_1_ = kindEnemyCounts[k];
    for (int k = 0; k < battle->unknown_81b1_6_; ++k) {
        if (monsterKinds[k].enemyCount_1_ <= 1) {
            int loneMonsterId = monsterKinds[k].monsterId_2_;
            int loneGroupIndex;
            for (loneGroupIndex = 0; loneGroupIndex < battle->unknown_81b1_4_; ++loneGroupIndex) {
                if (loneMonsterId == enemyGroups[loneGroupIndex].monsterId_0_) break;
            }
            battle->unknown_8e18_->unknown_158_[enemyGroups[loneGroupIndex].enemySlots_2_[0]].unknown_25_ = 0;
        }
    }
}
