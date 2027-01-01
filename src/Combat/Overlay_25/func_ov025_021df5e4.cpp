#include <globaldefs.h>
#include "std_library_functions.h"
#include "Graphics/Vector.h"
#include "GameState/GameState.h"

extern "C" void SetObject3DRotation_0203db34(unsigned char* object, int x, int y, int z);

struct Struct_ov025_021df5e4 {
    Object3D partyModel_0_;
    Object3D otherModel_ac_;
    Vector3fix step_158_;
    Vector3fix startPosition_164_;
    int areAllArrowsStarted_170_;
    unsigned char objectIndex_174_;
    unsigned char targetIndex_175_;
    unsigned char entries_176_[0x14];
    unsigned char remainingArrowCount_18a_;
    unsigned char nextArrowIndex_18b_;
};

// USA: SetUpTargetArrows_ov025_021df5e4
extern "C" ARM void SetUpTargetArrows_ov025_021df5e4(Struct_ov025_021df5e4* targetArrows, int actorIndex, int targetIndex) {
    GameState* gameState = GameState::GetInstance();
    targetArrows->objectIndex_174_ = actorIndex;
    targetArrows->targetIndex_175_ = targetIndex;
    GameObject* actor = gameState->GetGameObjectByIndex(targetArrows->objectIndex_174_);
    GameObject* target = gameState->GetGameObjectByIndex(targetArrows->targetIndex_175_);
    if (actor == 0 || target == 0) return;
    Vector3fix actorPosition = actor->obj3D_.position_;
    actorPosition.y = 0;
    Vector3fix targetPosition = target->obj3D_.position_;
    targetPosition.y = 0;
    fix32_t arrowSpacing = 0xc00;
    fix32_t distanceToTarget = Vector3fix_Distance(&actorPosition, &targetPosition);
    fix32_t actorRadius = actor->obj3D_.GetRadius();
    if (distanceToTarget < actorRadius) return;
    Vector3fix_Subtract(&targetPosition, &actorPosition, &targetArrows->step_158_);
    Vector3fix_Normalize(&targetArrows->step_158_, &targetArrows->step_158_);
    Vector3fix startOffset;
    Vector3fixMultiplyScalar(&targetArrows->step_158_, actorRadius >> 1, &startOffset);
    Vector3fix_Add(&actorPosition, &startOffset, &targetArrows->startPosition_164_);
    fix32_t arrowDistance = Vector3fix_Distance(&targetArrows->startPosition_164_, &targetPosition);
    targetArrows->remainingArrowCount_18a_ = (int)((float)fix32_Divide(arrowDistance, arrowSpacing) / 4096.0f) + 1;
    if (targetArrows->remainingArrowCount_18a_ > 10) {
        arrowSpacing = fix32_Divide(arrowDistance, 0xa000);
        targetArrows->remainingArrowCount_18a_ = 10;
    }
    fix32_t yaw = fix32ReduceAngle0To2Pi(fix32_Atan2(targetArrows->step_158_.x, targetArrows->step_158_.z));
    SetObject3DRotation_0203db34((unsigned char*)&targetArrows->partyModel_0_, 0, yaw, 0);
    SetObject3DRotation_0203db34((unsigned char*)&targetArrows->otherModel_ac_, 0, yaw, 0);
    Vector3fixMultiplyScalar(&targetArrows->step_158_, arrowSpacing, &targetArrows->step_158_);
    targetArrows->nextArrowIndex_18b_ = 0;
    memset(targetArrows->entries_176_, 0, 0x14);
    if (targetArrows->remainingArrowCount_18a_ != 0) targetArrows->areAllArrowsStarted_170_ = 0;
}
