#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void FaceGameObject_02033920(void* object, int targetObjectIndex, int isTurnAnimated);

struct Struct_020494c0 {
    char unknown_0_[0x4c];
    unsigned char targetIndex_4c_;
    unsigned char nearestOpponentIndex_4d_;
};

struct Struct_02048f64_2 {
    char unknown_0_[0x13c];
    struct Struct_020494c0* pBattleState_13c_;
};

// USA: FaceTargetOrNearestOpponent_020494c0
extern "C" ARM void FaceTargetOrNearestOpponent_020494c0(struct Struct_02048f64_2* combatant) {
    struct Struct_020494c0* battleState;
    unsigned char targetObjectIndex;
    if (combatant->pBattleState_13c_ == NULL) return;
    GameState::GetInstance();
    battleState = combatant->pBattleState_13c_;
    targetObjectIndex = battleState->targetIndex_4c_;
    if (targetObjectIndex == 0xff) targetObjectIndex = battleState->nearestOpponentIndex_4d_;
    FaceGameObject_02033920(combatant, targetObjectIndex, 0);
}
