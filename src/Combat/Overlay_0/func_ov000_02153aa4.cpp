#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" void __clear(void* arg0, int arg1);

struct Struct_02010088;
extern "C" int IsDead_02010088(struct Struct_02010088* object);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject* combatant);

struct Struct_ov000_02153aa4 {
    unsigned short unknown_0_;
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char aliveEnemyCount_a_4_ : 4;
    char unknown_b_[0x18 - 0xb];
};

struct Struct_ov000_02153aa4_2 {
    unsigned char unknown_0_0_ : 4;
    unsigned char enemyGroupCount_0_4_ : 2;
    unsigned char unknown_0_6_ : 2;
};

struct Struct_ov000_02153aa4_3 {
    Random random_0_;
    char unknown_20_[0x81b1 - sizeof(Random)];
    Struct_ov000_02153aa4_2 encounterCounts_81b1_;
    char unknown_81b2_[2];
    Struct_ov000_02153aa4 enemyGroups_81b4_[3];
};

static inline GameObject* inline_ov000_02153aa4(short arg0) {
    return GameState::GetInstance()->GetCombatantByIndex(arg0);
}

// USA: ReplaceUnavailableEnemyTargetIndex_ov000_02153aa4
extern "C" ARM void ReplaceUnavailableEnemyTargetIndex_ov000_02153aa4(Struct_ov000_02153aa4_3* battle, int targetGroup, int* targetIndex) {
    short combatantIndex = *targetIndex;
    GameState* gameState = GameState::GetInstance();
    GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
    if (combatant == NULL) {
        return;
    }
    if (!IsDead_02010088((struct Struct_02010088*)combatant) && !HasLeftBattle_ov000_02153c0c(combatant)) {
        return;
    }
    Struct_ov000_02153aa4* enemyGroups = battle->enemyGroups_81b4_;
    int candidateGroups[3];
    __clear(candidateGroups, 0xc);
    int* candidateGroupList = candidateGroups;
    int candidateGroupCount = 0;
    if (enemyGroups[targetGroup].aliveEnemyCount_a_4_ == 0) {
        for (int i = 0; i < battle->encounterCounts_81b1_.enemyGroupCount_0_4_; i++) {
            if (enemyGroups[i].aliveEnemyCount_a_4_ != 0) {
                candidateGroupList[candidateGroupCount++] = i;
            }
        }
        targetGroup = candidateGroupList[NextRandomMax(&battle->random_0_, candidateGroupCount)];
    }

    int candidateCount;
    unsigned char* enemySlots;
    int j;
    int enemyIndex;
    Struct_ov000_02153aa4* enemyGroup;
    int* candidateIndexList;
    int candidateIndices[8];
    __clear(candidateIndices, 0x20);
    candidateCount = 0;
    enemyGroup = &enemyGroups[targetGroup];
    enemySlots = enemyGroup->enemySlots_2_;
    candidateIndexList = candidateIndices;
    for (j = 0; j < enemyGroup->enemyCount_a_0_; j++) {
        enemyIndex = enemySlots[j] + 0xc0;
        GameObject* enemy = inline_ov000_02153aa4(enemyIndex);
        if (enemy != NULL && !IsDead_02010088((struct Struct_02010088*)enemy) && !HasLeftBattle_ov000_02153c0c(enemy)) {
            candidateIndexList[candidateCount] = enemyIndex;
            candidateCount++;
        }
    }
    *targetIndex = candidateIndexList[NextRandomMax(&battle->random_0_, candidateCount)];
}
