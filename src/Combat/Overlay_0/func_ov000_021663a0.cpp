#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void AllocateEnemyPaletteSlots_ov000_0216733c(struct Struct_ov000_021663a0_2* battleScene);
extern "C" void SpawnBattleEnemy_ov000_02166540(struct Struct_ov000_021663a0_2* battleScene, int combatantIndex, int monsterId, int groupIndex);
extern "C" void ShuffleIntegers_0203232c(int* values, int count);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern "C" int IsCombatantImmobile_02048bd0(unsigned char* combatant);

struct Struct_ov000_021663a0_3 {
    unsigned short monsterId_0_;
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    char unknown_b_[0x18 - 0xb];
};

struct Struct_ov000_021663a0_4 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    char unknown_2_[2];
    struct Struct_ov000_021663a0_3 enemyGroups_4_[3];
};

struct Struct_ov000_021663a0_5 {
    char unknown_0_[0x81b0];
    struct Struct_ov000_021663a0_4 encounter_81b0_;
    char unknown_81fc_[0x8de0 - 0x81b0 - sizeof(struct Struct_ov000_021663a0_4)];
    int enemyLineup_8de0_[8];
};

struct Struct_ov000_021663a0 {
    char unknown_0_[0x2c];
    int isJoiningLate_2c_;
};

struct Struct_ov000_021663a0_2 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    struct Struct_ov000_021663a0_5* pBattle_29c_;
    struct Struct_ov000_021663a0* pBattleSetup_2a0_;
};

// USA: SpawnBattleEnemies_ov000_021663a0
extern "C" ARM void SpawnBattleEnemies_ov000_021663a0(struct Struct_ov000_021663a0_2* battleScene) {
    GameState* gameState = GameState::GetInstance();
    GetGameResources();
    struct Struct_ov000_021663a0_4* encounter = &battleScene->pBattle_29c_->encounter_81b0_;
    int enemyCount = 0;
    AllocateEnemyPaletteSlots_ov000_0216733c(battleScene);
    unsigned char savedEnemyLineup[8];
    int enemyIndices[8];
    if (battleScene->pBattleSetup_2a0_->isJoiningLate_2c_ != 0) {
        unsigned char* savedLineupEntry = savedEnemyLineup;
        for (int i = 0; i < 8; i++) {
            *savedLineupEntry = battleScene->pBattle_29c_->enemyLineup_8de0_[i];
            savedLineupEntry++;
        }
    }
    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        struct Struct_ov000_021663a0_3* enemyGroup = &encounter->enemyGroups_4_[i];
        for (int j = 0; j < enemyGroup->enemyCount_a_0_; j++) {
            int combatantIndex = enemyGroup->enemySlots_2_[j] + 0xc0;
            SpawnBattleEnemy_ov000_02166540(battleScene, combatantIndex, enemyGroup->monsterId_0_, i);
            enemyIndices[enemyCount++] = combatantIndex;
        }
    }
    if (battleScene->pBattleSetup_2a0_->isJoiningLate_2c_ != 0) {
        unsigned char* savedLineupEntry = savedEnemyLineup;
        for (int i = 0; i < 8; i++) {
            battleScene->pBattle_29c_->enemyLineup_8de0_[i] = *savedLineupEntry;
            savedLineupEntry++;
        }
    }
    ShuffleIntegers_0203232c(enemyIndices, enemyCount);
    for (int i = 0; i < enemyCount; i++) {
        GameObject* enemy = GetEnemyByIndex_0200fea4(gameState, enemyIndices[i]);
        if (enemy != 0 && battleScene->pBattleSetup_2a0_->isJoiningLate_2c_ == 0 && !IsCombatantImmobile_02048bd0((unsigned char*)enemy)) {
            enemy->obj3D_.SetInheritedAlpha(0);
            ((unsigned char*)enemy)[0x183] = 0x10 / enemyCount * i + 5;
        }
    }
}
