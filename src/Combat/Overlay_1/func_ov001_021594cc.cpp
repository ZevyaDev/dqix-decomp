#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_ov001_021594cc { int unknown_0_; Vector3fix rotation_4_; int duration_10_; int unknown_14_; };
struct Struct_ov001_021594cc_2 {
    char unknown_0_[0x4c];
    int elapsedTicks_4c_;
    char unknown_50_[0x30];
    Vector3fix rotation_80_;
    char unknown_8c_[0x14];
    Vector3fix rotationVelocity_a0_;
};

inline int inline_ov001_021594cc(int arg0, int arg1) { return (int)(((long long)arg0 * arg1 + 0x800) >> 12); }

// USA: UpdateActorTurnCommand_ov001_021594cc
extern "C" ARM int UpdateActorTurnCommand_ov001_021594cc(Struct_ov001_021594cc* command, Struct_ov001_021594cc_2* actorState) {
    GameState* gameState = GameState::GetInstance();
    int tickCount = gameState->GetTickCount() << 12;
    if (command->duration_10_ < 0) {
        actorState->rotation_80_.x += command->rotation_4_.x;
        actorState->rotation_80_.y += command->rotation_4_.y;
        actorState->rotation_80_.z += command->rotation_4_.z;
        if (actorState->rotation_80_.x > 0x6487) actorState->rotation_80_.x -= 0x6487;
        else if (actorState->rotation_80_.x <= 0) actorState->rotation_80_.x += 0x6487;
        if (actorState->rotation_80_.y > 0x6487) actorState->rotation_80_.y -= 0x6487;
        else if (actorState->rotation_80_.y <= 0) actorState->rotation_80_.y += 0x6487;
        if (actorState->rotation_80_.z > 0x6487) actorState->rotation_80_.z -= 0x6487;
        else if (actorState->rotation_80_.z <= 0) actorState->rotation_80_.z += 0x6487;
    } else {
        if (actorState->elapsedTicks_4c_ >= command->duration_10_ * 2) {
            memcpy(&actorState->rotation_80_, &command->rotation_4_, 12);
            actorState->elapsedTicks_4c_ = 0;
            return 0;
        }
        if (actorState->elapsedTicks_4c_ <= 0) {
            int totalTicks = command->duration_10_ << 13;
            int xDifference;
            if (command->unknown_14_) xDifference = actorState->rotation_80_.x - command->rotation_4_.x;
            else xDifference = command->rotation_4_.x - actorState->rotation_80_.x;
            if (xDifference > 0x6487) xDifference -= 0x6487;
            else if (xDifference < 0) xDifference += 0x6487;
            actorState->rotationVelocity_a0_.x = fix32_Divide(xDifference, totalTicks);
            int yDifference;
            if (command->unknown_14_) yDifference = actorState->rotation_80_.y - command->rotation_4_.y;
            else yDifference = command->rotation_4_.y - actorState->rotation_80_.y;
            if (yDifference > 0x6487) yDifference -= 0x6487;
            else if (yDifference < 0) yDifference += 0x6487;
            actorState->rotationVelocity_a0_.y = fix32_Divide(yDifference, totalTicks);
            int zDifference;
            if (command->unknown_14_) zDifference = actorState->rotation_80_.z - command->rotation_4_.z;
            else zDifference = command->rotation_4_.z - actorState->rotation_80_.z;
            if (zDifference > 0x6487) zDifference -= 0x6487;
            else if (zDifference < 0) zDifference += 0x6487;
            actorState->rotationVelocity_a0_.z = fix32_Divide(zDifference, totalTicks);
            if (command->unknown_14_) {
                actorState->rotationVelocity_a0_.x = -actorState->rotationVelocity_a0_.x;
                actorState->rotationVelocity_a0_.y = -actorState->rotationVelocity_a0_.y;
                actorState->rotationVelocity_a0_.z = -actorState->rotationVelocity_a0_.z;
            }
        } else {
            actorState->rotation_80_.x += inline_ov001_021594cc(actorState->rotationVelocity_a0_.x, tickCount);
            if (actorState->rotation_80_.x > 0x6487) actorState->rotation_80_.x -= 0x6487;
            else if (actorState->rotation_80_.x <= 0) actorState->rotation_80_.x += 0x6487;
            actorState->rotation_80_.y += inline_ov001_021594cc(actorState->rotationVelocity_a0_.y, tickCount);
            if (actorState->rotation_80_.y > 0x6487) actorState->rotation_80_.y -= 0x6487;
            else if (actorState->rotation_80_.y <= 0) actorState->rotation_80_.y += 0x6487;
            actorState->rotation_80_.z += inline_ov001_021594cc(actorState->rotationVelocity_a0_.z, tickCount);
            if (actorState->rotation_80_.z > 0x6487) actorState->rotation_80_.z -= 0x6487;
            else if (actorState->rotation_80_.z <= 0) actorState->rotation_80_.z += 0x6487;
        }
        actorState->elapsedTicks_4c_ += gameState->GetTickCount();
    }
    return 1;
}
