#include <globaldefs.h>

struct Struct_ov000_0215f03c {
    char unknown_0_[0x16];
};

struct Struct_ov000_0215f03c_6 {
    char unknown_0_[0x6c];
    Struct_ov000_0215f03c attributeSusceptibilities_6c_;
    unsigned char unknown_82_;
    unsigned char unknown_83_;
};

struct Struct_02070b6c_3 {
    char unknown_0_[4];
};

extern "C" Struct_ov000_0215f03c_6* FindMonsterBattleData_02070fd0(struct Struct_02070b6c_3* table, int monsterId);

struct Struct_ov000_0215f03c_2 {
    char unknown_0_[0x3e];
    Struct_ov000_0215f03c attributeSusceptibilities_3e_;
    unsigned char unknown_54_;
    unsigned char unknown_55_;
    char unknown_56_[0xa4 - 0x56];
};

struct Struct_ov000_0215f03c_3 {
    char unknown_0_[0x400];
    Struct_02070b6c_3 monsterBattleDataTable_400_;
};

struct Struct_ov000_0215f03c_4 {
    char unknown_0_[0x158];
    Struct_ov000_0215f03c_2 enemyCurrentStats_158_[1];
    char unknown_1fc_[0x284 - 0x1fc];
    Struct_ov000_0215f03c_3 battleDataTableView_284_;
};

struct Struct_ov000_0215f03c_5 {
    unsigned short monsterId_0_;
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    char unknown_b_[0x18 - 0xb];
};

struct Struct_ov000_0215f03c_7 {
    char unknown_0_[0x81b1];
    unsigned char unknown_81b1_0_ : 4;
    unsigned char enemyGroupCount_81b1_4_ : 2;
    unsigned char unknown_81b1_6_ : 2;
    char unknown_81b2_[2];
    Struct_ov000_0215f03c_5 enemyGroups_81b4_[4];
    char unknown_8214_[0x8e18 - 0x8214];
    Struct_ov000_0215f03c_4* pBattleSetup_8e18_;
};

// USA: CopyEnemyAttributeSusceptibilities_ov000_0215f03c
extern "C" ARM void CopyEnemyAttributeSusceptibilities_ov000_0215f03c(Struct_ov000_0215f03c_7* battle) {
    Struct_ov000_0215f03c_4* battleSetup = battle->pBattleSetup_8e18_;
    Struct_ov000_0215f03c_3* battleDataTableView = &battleSetup->battleDataTableView_284_;
    Struct_ov000_0215f03c_2* enemyCurrentStats = battleSetup->enemyCurrentStats_158_;
    Struct_ov000_0215f03c_5* enemyGroups = battle->enemyGroups_81b4_;
    int i;
    unsigned char* enemySlots;
    int j;
    Struct_ov000_0215f03c_2* currentStats;
    Struct_ov000_0215f03c_5* enemyGroup;
    for (i = 0; i < battle->enemyGroupCount_81b1_4_; i++) {
        enemyGroup = &enemyGroups[i];
        int monsterId = enemyGroup->monsterId_0_;
        enemySlots = enemyGroup->enemySlots_2_;
        for (j = 0; j < enemyGroup->enemyCount_a_0_; j++) {
            currentStats = &enemyCurrentStats[enemySlots[j]];
            Struct_ov000_0215f03c_6* monsterBattleData = FindMonsterBattleData_02070fd0(&battleDataTableView->monsterBattleDataTable_400_, monsterId);
            if (monsterBattleData != NULL) {
                currentStats->attributeSusceptibilities_3e_ = monsterBattleData->attributeSusceptibilities_6c_;
                currentStats->unknown_54_ = monsterBattleData->unknown_82_;
                currentStats->unknown_55_ = monsterBattleData->unknown_83_;
            }
        }
    }
}
