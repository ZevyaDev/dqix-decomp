#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021c6534 {
    unsigned char enemyCount_0_0_ : 4;
    unsigned char aliveEnemyCount_0_4_ : 4;
};

struct Struct_ov017_021c6534_2 {
    unsigned short fieldMonsterId_0_;
    unsigned short monsterIds_2_[3];
    unsigned char usedActionMasks_8_[3];
    Struct_ov017_021c6534 enemyCounts_b_[3];
    unsigned char monsterKindCount_e_;
};

struct Struct_ov017_021c6534_3 {
    unsigned char unknown_0_[4];
    Struct_ov017_021c6534_2 body_4_;
};

struct Struct_ov017_021c6534_4 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
    unsigned char unknown_a_[0x2a - 0x0a];
    signed char ownerObjectIndex_2a_;
};

struct Struct_ov017_021c6534_5 {
    unsigned short monsterId_0_;
    unsigned char unknown_2_[0xa - 0x2];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char aliveEnemyCount_a_4_ : 4;
    unsigned char usedActionMask_b_;
    unsigned char unknown_c_[0x18 - 0x0c];
};

struct Struct_ov017_021c6534_6 {
    unsigned char enemyCount_0_;
    unsigned char aliveEnemyCount_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char monsterKindCount_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov017_021c6534_5 enemyGroups_4_[3];
};

// USA: HandleEncounterEnemyGroupsPacket_ov017_021c6534
extern "C" ARM void HandleEncounterEnemyGroupsPacket_ov017_021c6534(int senderIndex, Struct_ov017_021c6534_3* packet, GameState* gameState, char* gameResources) {
#if defined(jpn)
 enum { Enum_ov017_021c6534_1816 = 0x508 };
#else
 enum { Enum_ov017_021c6534_1816 = 0x718 };
#endif
    void* battleManager = *(void**)(gameResources + 0x3000 + Enum_ov017_021c6534_1816);

    Struct_ov017_021c6534_4* battleSetup = (Struct_ov017_021c6534_4*)func_ov017_021b8478(battleManager);
    if (!battleSetup) return;

    void* battle = GetBattle_ov017_021b8470(battleManager);
    if (!battle) return;

    if (battleSetup->ownerObjectIndex_2a_ == GetProtagonistObjectIndex_020100a8(gameState)) return;
    Struct_ov017_021c6534_2* body = &packet->body_4_;
    if (battleSetup->fieldMonsterId_8_ != body->fieldMonsterId_0_) return;

    Struct_ov017_021c6534_6* encounter = (Struct_ov017_021c6534_6*)((char*)battle + 0x1b0 + 0x8000);
    unsigned char enemyCounts[3];
    unsigned char aliveEnemyCounts[3];
    enemyCounts[0] = body->enemyCounts_b_[0].enemyCount_0_0_;
    enemyCounts[1] = body->enemyCounts_b_[1].enemyCount_0_0_;
    enemyCounts[2] = body->enemyCounts_b_[2].enemyCount_0_0_;
    aliveEnemyCounts[0] = body->enemyCounts_b_[0].aliveEnemyCount_0_4_;
    aliveEnemyCounts[1] = body->enemyCounts_b_[1].aliveEnemyCount_0_4_;
    aliveEnemyCounts[2] = body->enemyCounts_b_[2].aliveEnemyCount_0_4_;

    int enemyGroupCount = 0;
    int enemyCount = 0;
    int aliveEnemyCount = 0;
    for (int i = 0; i < 3; i++) {
        Struct_ov017_021c6534_5* enemyGroup = &encounter->enemyGroups_4_[i];
        enemyGroup->monsterId_0_ = body->monsterIds_2_[i];
        enemyGroup->usedActionMask_b_ = body->usedActionMasks_8_[i];
        enemyGroup->enemyCount_a_0_ = enemyCounts[i];
        enemyGroup->aliveEnemyCount_a_4_ = aliveEnemyCounts[i];
        if (enemyGroup->monsterId_0_ != 0) {
            enemyGroupCount++;
            enemyCount += enemyGroup->enemyCount_a_0_;
            aliveEnemyCount += enemyGroup->aliveEnemyCount_a_4_;
        }
    }
    encounter->enemyGroupCount_1_4_ = enemyGroupCount;
    encounter->monsterKindCount_1_6_ = body->monsterKindCount_e_;
    encounter->enemyCount_0_ = enemyCount;
    encounter->aliveEnemyCount_1_0_ = aliveEnemyCount;
}
