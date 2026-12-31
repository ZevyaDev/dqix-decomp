#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

struct Struct_02010088;
extern "C" int IsDead_02010088(struct Struct_02010088* object);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);

struct Struct_ov000_02154f30 {
    char unknown_0_[0x3c];
    unsigned int unknown_3c_0_ : 30;
    unsigned int isInBackLine_3f_6_ : 1;
    unsigned int unknown_3f_7_ : 1;
};

struct Struct_ov000_02154f30_2 {
    char unknown_0_[0x2e];
    short rageTargetIndex_2e_;
    char unknown_30_[0x32 - 0x30];
    short lastActorIndex_32_;
    short previousActorIndex_34_;
};

struct Struct_ov000_02154f30_3 {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 26;
    unsigned int isRecentActorFavored_13_2_ : 1;
    unsigned int unknown_13_3_ : 5;
};

struct Struct_ov000_02154f30_4 {
    char unknown_0_[0x134];
    struct Struct_ov000_02154f30* pBaseStats_134_;
    struct Struct_ov000_02154f30_2* pCurrentStats_138_;
    char unknown_13c_[0x148 - 0x13c];
    struct Struct_ov000_02154f30_3* pMonsterBattleData_148_;
};

struct Struct_ov000_02182ca4 {
    int weights_0_[4];
};

struct Struct_ov000_02182c94 {
    short combatantIndices_0_[8];
};

extern "C" int IsEnraged_ov000_02155154(GameObject* combatant);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject* combatant);
extern "C" int HasVanish_ov000_0215516c(GameObject* combatant);

extern struct Struct_ov000_02182ca4 gInitialTargetWeights_ov000_02182ca4;
extern struct Struct_ov000_02182c94 gInitialCandidateCombatantIndices_ov000_02182c94;

// USA: PickTargetForEnemy_ov000_02154f30
extern "C" ARM short PickTargetForEnemy_ov000_02154f30(struct Random* battle, int actorIndex, int targetCount, short* targetIndices) {
    struct Struct_ov000_02154f30_4* actor = (struct Struct_ov000_02154f30_4*)GetEnemyByIndex_0200fea4(GameState::GetInstance(), actorIndex);
    struct Struct_ov000_02154f30_3* monsterBattleData = actor->pMonsterBattleData_148_;
    struct Struct_ov000_02182ca4 weights = gInitialTargetWeights_ov000_02182ca4;
    int totalWeight = 0;
    if (IsEnraged_ov000_02155154((GameObject*)actor)) {
        short rageTargetIndex = actor->pCurrentStats_138_->rageTargetIndex_2e_;
        GameState* gameState = GameState::GetInstance();
        GameObject* rageTarget = gameState->GetCombatantByIndex(rageTargetIndex);
        if (rageTarget != NULL && !IsDead_02010088((struct Struct_02010088*)rageTarget) && !HasLeftBattle_ov000_02153c0c(rageTarget)) {
            return actor->pCurrentStats_138_->rageTargetIndex_2e_;
        }
    }
    struct Struct_ov000_02182c94 candidateIndices = gInitialCandidateCombatantIndices_ov000_02182c94;
    unsigned char candidateCount = 0;
    for (int i = 0; i < targetCount; i++) {
        short combatantIndex = targetIndices[i];
        GameState* gameState = GameState::GetInstance();
        GameObject* candidate = gameState->GetCombatantByIndex(combatantIndex);
        if (candidate == NULL || IsDead_02010088((struct Struct_02010088*)candidate) || HasLeftBattle_ov000_02153c0c(candidate)) {
            continue;
        }
        weights.weights_0_[candidateCount] = (unsigned short)((struct Struct_ov000_02154f30_4*)candidate)->pBaseStats_134_->isInBackLine_3f_6_ == 0 ? 2 : 1;
        if (monsterBattleData->isRecentActorFavored_13_2_ == 1) {
            struct Struct_ov000_02154f30_2* actorStats = actor->pCurrentStats_138_;
            short candidateIndex = targetIndices[i];
            if (candidateIndex == actorStats->lastActorIndex_32_) {
                weights.weights_0_[candidateCount] += 2;
            }
            if (candidateIndex == actorStats->previousActorIndex_34_) {
                weights.weights_0_[candidateCount] += 1;
            }
        }
        totalWeight += weights.weights_0_[candidateCount];
        candidateIndices.combatantIndices_0_[candidateCount] = targetIndices[i];
        if (HasVanish_ov000_0215516c(candidate)) {
            weights.weights_0_[candidateCount] >>= 1;
        }
        candidateCount++;
    }
    if (candidateCount == 0) {
        return -1;
    }
    int roll = NextRandomMax(battle, totalWeight) + 1;
    for (int i = 0; i < candidateCount; i++) {
        if (weights.weights_0_[i] >= roll) {
            return candidateIndices.combatantIndices_0_[i];
        }
        roll -= weights.weights_0_[i];
    }
    return candidateIndices.combatantIndices_0_[NextRandomMax(battle, candidateCount)];
}
