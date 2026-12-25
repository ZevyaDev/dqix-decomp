#include <globaldefs.h>

struct Struct_ov000_0215d414_2 {
    unsigned char* pBattleSetup_0_;
    unsigned short monsterIds_4_[3];
    unsigned short leadMonsterId_a_;
    unsigned char monsterCounts_c_[3];
};

struct Struct_ov000_0215d414 {
    unsigned short monsterId_0_;
    char unknown_2_[0xa - 0x2];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char aliveEnemyCount_a_4_ : 4;
    char unknown_b_[0x18 - 0xb];
};

struct Struct_ov000_0215d414_3 {
    unsigned char nextNameSuffix_0_;
    char unknown_1_;
    unsigned short monsterId_2_;
    int usedNameSuffixes_4_;
};

struct Struct_ov000_0215d414_4 {
    char unknown_0_[0x81b0];
    unsigned char enemyCount_81b0_;
    unsigned char aliveEnemyCount_81b1_0_ : 4;
    unsigned char enemyGroupCount_81b1_4_ : 2;
    unsigned char monsterKindCount_81b1_6_ : 2;
    unsigned short leadMonsterId_81b2_;
    struct Struct_ov000_0215d414 enemyGroups_81b4_[3];
    struct Struct_ov000_0215d414_3 monsterKinds_81fc_[3];
    char unknown_8214_[0x8e18 - 0x8214];
    unsigned char* pBattleSetup_8e18_;
    char unknown_8e1c_[0x8e49 - 0x8e1c];
    unsigned char surpriseSide_8e49_;
};

// USA: SetUpBattleEnemyGroups_ov000_0215d414
extern "C" ARM void SetUpBattleEnemyGroups_ov000_0215d414(struct Struct_ov000_0215d414_4* battle, struct Struct_ov000_0215d414_2* enemySetup) {
    unsigned char enemyGroupCount = 0;
    unsigned char enemyCount = 0;
    unsigned char monsterKindCount = 0;
    long i;

    battle->pBattleSetup_8e18_ = enemySetup->pBattleSetup_0_;
    for (i = 0; i < 3; i++) {
        struct Struct_ov000_0215d414* enemyGroup = &battle->enemyGroups_81b4_[enemyGroupCount];
        if (enemySetup->monsterCounts_c_[i] != 0) {
            int var5 = 0;
            int j;
            for (j = 0; j < monsterKindCount; j++) {
                if (battle->monsterKinds_81fc_[j].monsterId_2_ == enemySetup->monsterIds_4_[i]) {
                    var5 = 1;
                    break;
                }
            }
            if (!var5) {
                struct Struct_ov000_0215d414_3* monsterKind = &battle->monsterKinds_81fc_[monsterKindCount++];
                monsterKind->monsterId_2_ = enemySetup->monsterIds_4_[i];
                monsterKind->nextNameSuffix_0_ = 1;
                monsterKind->usedNameSuffixes_4_ = 0;
            }
            enemyGroup->monsterId_0_ = enemySetup->monsterIds_4_[i];
            enemyGroupCount++;
            enemyGroup->enemyCount_a_0_ = enemySetup->monsterCounts_c_[i];
            enemyGroup->aliveEnemyCount_a_4_ = enemySetup->monsterCounts_c_[i];
            enemyCount += enemyGroup->enemyCount_a_0_;
        }
    }
    battle->monsterKindCount_81b1_6_ = monsterKindCount;
    battle->enemyCount_81b0_ = enemyCount;
    battle->aliveEnemyCount_81b1_0_ = enemyCount;
    battle->enemyGroupCount_81b1_4_ = enemyGroupCount;
    battle->leadMonsterId_81b2_ = enemySetup->leadMonsterId_a_;
    battle->surpriseSide_8e49_ = battle->pBattleSetup_8e18_[0x35];
}
