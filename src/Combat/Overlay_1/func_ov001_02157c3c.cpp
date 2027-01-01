#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Graphics/Vector.h"

struct Struct_ov001_02157c3c {
    int unknown_0_;
    Vector3fix eye_4_;
    Vector3fix target_10_;
    int duration_1c_;
    int unknown_20_;
    int unknown_24_;
};

struct Struct_ov001_02157c3c_2 {
    char unknown_0_[0x38];
    int viewElapsedTicks_38_;
    char unknown_3c_[0x10];
    Vector3fix eye_4c_;
    Vector3fix target_58_;
    char unknown_64_[0x50];
    Vector3fix eyeVelocity_b4_;
    Vector3fix targetVelocity_c0_;
    char unknown_cc_[0x44];
    Vector3fix lastEyeVelocity_110_;
    Vector3fix lastTargetVelocity_11c_;
    char unknown_128_[0x8fc];
    int isEyePlacedByOrbit_a24_;
};

// USA: UpdateCameraMoveCommand_ov001_02157c3c
extern "C" ARM int UpdateCameraMoveCommand_ov001_02157c3c(Struct_ov001_02157c3c* command, Struct_ov001_02157c3c_2* cameraCommandPlayer) {
    GameState* gameState = GameState::GetInstance();
    int tickCount = gameState->GetTickCount() << 12;
    int duration = command->duration_1c_;
    if (duration == 0) {
        memcpy(&cameraCommandPlayer->eye_4c_, &command->eye_4_, sizeof(Vector3fix));
        memcpy(&cameraCommandPlayer->target_58_, &command->target_10_, sizeof(Vector3fix));
        cameraCommandPlayer->viewElapsedTicks_38_ = 0;
        return 0;
    }
    if (cameraCommandPlayer->viewElapsedTicks_38_ <= 0) {
        Vector3fix delta;
        int durationTicks = duration << 13;
        Vector3fix_Subtract(&command->eye_4_, &cameraCommandPlayer->eye_4c_, &delta);
        cameraCommandPlayer->eyeVelocity_b4_.x = fix32_Divide(delta.x, durationTicks);
        cameraCommandPlayer->eyeVelocity_b4_.y = fix32_Divide(delta.y, durationTicks);
        cameraCommandPlayer->eyeVelocity_b4_.z = fix32_Divide(delta.z, durationTicks);
        Vector3fix_Subtract(&command->target_10_, &cameraCommandPlayer->target_58_, &delta);
        cameraCommandPlayer->targetVelocity_c0_.x = fix32_Divide(delta.x, durationTicks);
        cameraCommandPlayer->targetVelocity_c0_.y = fix32_Divide(delta.y, durationTicks);
        cameraCommandPlayer->targetVelocity_c0_.z = fix32_Divide(delta.z, durationTicks);
        memcpy(&cameraCommandPlayer->lastEyeVelocity_110_, &cameraCommandPlayer->eyeVelocity_b4_, sizeof(Vector3fix));
        memcpy(&cameraCommandPlayer->lastTargetVelocity_11c_, &cameraCommandPlayer->targetVelocity_c0_, sizeof(Vector3fix));
        cameraCommandPlayer->isEyePlacedByOrbit_a24_ = command->unknown_20_;
    }
    Vector3fix eyeStep = cameraCommandPlayer->eyeVelocity_b4_;
    Vector3fix targetStep = cameraCommandPlayer->targetVelocity_c0_;
    Vector3fixMultiplyScalar(&eyeStep, tickCount, &eyeStep);
    Vector3fixMultiplyScalar(&targetStep, tickCount, &targetStep);
    Vector3fix_Add(&cameraCommandPlayer->eye_4c_, &eyeStep, &cameraCommandPlayer->eye_4c_);
    Vector3fix_Add(&cameraCommandPlayer->target_58_, &targetStep, &cameraCommandPlayer->target_58_);
    cameraCommandPlayer->isEyePlacedByOrbit_a24_ = command->unknown_20_;
    cameraCommandPlayer->viewElapsedTicks_38_ += gameState->GetTickCount();
    if (cameraCommandPlayer->viewElapsedTicks_38_ >= command->duration_1c_ << 1) {
        if (command->unknown_24_ != 0) {
            memcpy(&cameraCommandPlayer->eye_4c_, &command->eye_4_, sizeof(Vector3fix));
            memcpy(&cameraCommandPlayer->target_58_, &command->target_10_, sizeof(Vector3fix));
        }
        cameraCommandPlayer->viewElapsedTicks_38_ = 0;
        return 0;
    }
    return 1;
}
