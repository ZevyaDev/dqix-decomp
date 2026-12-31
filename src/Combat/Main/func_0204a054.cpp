#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_0204a054_4;
struct Struct_0204a054_5;

struct Struct_0204a054;
struct Struct_0204a054_2;

struct Struct_0204a054_3 {
    char unknown_0_[0x58];
    unsigned char animationPackageIndex_58_;
    unsigned char animationRecordIndex_59_;
    unsigned char animationFlags_5a_;
    unsigned char unknown_5b_;
    unsigned short remainingDelay_5c_;
};

struct Struct_020489e8_3 {
    char unknown_0_[0x13c];
    struct Struct_0204a054_3* pBattleState_13c_;
};

// USA: UpdateCombatantDelayedAnimation_0204a054
extern "C" ARM void UpdateCombatantDelayedAnimation_0204a054(struct Struct_020489e8_3* combatant) {
    GameState* gameState;
    struct Struct_0204a054_3* battleState;
    int deltaTime;
    unsigned short remainingDelay;
    gameState = GameState::GetInstance();
    battleState = combatant->pBattleState_13c_;
    if (battleState->remainingDelay_5c_ == 0) return;
    deltaTime = gameState->GetEffectiveDeltaTime();
    remainingDelay = battleState->remainingDelay_5c_;
    if ((unsigned int)deltaTime < remainingDelay) {
        battleState->remainingDelay_5c_ = remainingDelay - deltaTime;
        return;
    }
    {
        Struct_0204a054_5* animationPackage = (Struct_0204a054_5*)((Object3D*)((Struct_0204a054_4*)combatant))->GetAnimationPackageByIndex(battleState->animationPackageIndex_58_);
        if (animationPackage != NULL) {
            Struct_0204a054_2* animationRecord = (Struct_0204a054_2*)((BCFG*)((Struct_0204a054*)((char*)animationPackage + 4)))->GetAnimationRecord(battleState->animationRecordIndex_59_);
            if (animationRecord != NULL) {
                ((Object3D*)combatant)->MaybeSetRegularAnimation((char const*)animationRecord, battleState->animationFlags_5a_);
            }
        }
    }
    battleState->remainingDelay_5c_ = 0;
}
