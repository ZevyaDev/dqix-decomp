#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov001_02158080_2 {
    int unknown_0_;
    int orbitYaw_4_;
    int orbitHeight_8_;
    int orbitDistance_c_;
    char unknown_10_[0xc];
    int duration_1c_;
    int unknown_20_;
    int unknown_24_;
};
struct Struct_ov001_02158080 {
    char unknown_0_[0x3c];
    int orbitElapsedTicks_3c_;
    char unknown_40_[0x24];
    int orbitYaw_64_;
    int orbitHeight_68_;
    int orbitDistance_6c_;
    int unknown_70_;
    char unknown_74_[0x14];
    int commandYaw_88_;
    int commandHeight_8c_;
    int commandDistance_90_;
    char unknown_94_[0x38];
    int orbitYawSpeed_cc_;
    int unknown_d0_;
    int orbitHeightSpeed_d4_;
    int orbitDistanceSpeed_d8_;
};

static inline int inline_ov001_02158080(int arg0, int arg1) {
    return (int)(((long long)arg0 * arg1 + 0x800) >> 12);
}

// USA: UpdateCameraOrbitCommand_ov001_02158080
extern "C" ARM int UpdateCameraOrbitCommand_ov001_02158080(Struct_ov001_02158080_2* command, Struct_ov001_02158080* cameraCommandPlayer) {
    GameState* gameState = GameState::GetInstance();
    int tickCount = gameState->GetTickCount() << 12;
    int duration = command->duration_1c_;
    if (!duration) {
        cameraCommandPlayer->orbitYaw_64_ = command->orbitYaw_4_;
        cameraCommandPlayer->orbitHeight_68_ = command->orbitHeight_8_;
        cameraCommandPlayer->orbitDistance_6c_ = command->orbitDistance_c_;
        if (cameraCommandPlayer->unknown_70_) {
            cameraCommandPlayer->commandYaw_88_ = command->orbitYaw_4_;
            cameraCommandPlayer->commandHeight_8c_ = command->orbitHeight_8_;
            cameraCommandPlayer->commandDistance_90_ = command->orbitDistance_c_;
        }
        cameraCommandPlayer->orbitElapsedTicks_3c_ = 0;
        return 0;
    }
    if (cameraCommandPlayer->orbitElapsedTicks_3c_ <= 0) {
        int durationTicks = duration << 13;
        if (command->unknown_20_ == -1) {
            int increasingYawDifference = command->orbitYaw_4_ - cameraCommandPlayer->orbitYaw_64_;
            if (increasingYawDifference > 0x6488) increasingYawDifference -= 0x6488;
            else if (increasingYawDifference < 0) increasingYawDifference += 0x6488;
            int decreasingYawDifference = cameraCommandPlayer->orbitYaw_64_ - command->orbitYaw_4_;
            if (decreasingYawDifference > 0x6488) decreasingYawDifference -= 0x6488;
            else if (decreasingYawDifference < 0) decreasingYawDifference += 0x6488;
            if (increasingYawDifference < decreasingYawDifference) cameraCommandPlayer->orbitYawSpeed_cc_ = fix32_Divide(increasingYawDifference, durationTicks);
            else cameraCommandPlayer->orbitYawSpeed_cc_ = -fix32_Divide(decreasingYawDifference, durationTicks);
        } else {
            int yawDifference;
            if (command->unknown_20_ == 0) yawDifference = cameraCommandPlayer->orbitYaw_64_ - command->orbitYaw_4_;
            else yawDifference = command->orbitYaw_4_ - cameraCommandPlayer->orbitYaw_64_;
            if (yawDifference > 0x6488) yawDifference -= 0x6488;
            else if (yawDifference < 0) yawDifference += 0x6488;
            cameraCommandPlayer->orbitYawSpeed_cc_ = fix32_Divide(yawDifference, durationTicks);
            if (command->unknown_20_ == 0) cameraCommandPlayer->orbitYawSpeed_cc_ = -cameraCommandPlayer->orbitYawSpeed_cc_;
        }
        cameraCommandPlayer->orbitHeightSpeed_d4_ = fix32_Divide(command->orbitHeight_8_ - cameraCommandPlayer->orbitHeight_68_, durationTicks);
        cameraCommandPlayer->orbitDistanceSpeed_d8_ = fix32_Divide(command->orbitDistance_c_ - cameraCommandPlayer->orbitDistance_6c_, durationTicks);
    }
    cameraCommandPlayer->orbitYaw_64_ += inline_ov001_02158080(cameraCommandPlayer->orbitYawSpeed_cc_, tickCount);
    if (cameraCommandPlayer->orbitYaw_64_ > 0x6488) cameraCommandPlayer->orbitYaw_64_ -= 0x6488;
    else if (cameraCommandPlayer->orbitYaw_64_ < 0) cameraCommandPlayer->orbitYaw_64_ += 0x6488;
    cameraCommandPlayer->orbitHeight_68_ += inline_ov001_02158080(cameraCommandPlayer->orbitHeightSpeed_d4_, tickCount);
    cameraCommandPlayer->orbitDistance_6c_ += inline_ov001_02158080(cameraCommandPlayer->orbitDistanceSpeed_d8_, tickCount);
    cameraCommandPlayer->orbitElapsedTicks_3c_ += gameState->GetTickCount();
    if (cameraCommandPlayer->orbitElapsedTicks_3c_ >= (command->duration_1c_ << 1)) {
        if (command->unknown_24_) {
            cameraCommandPlayer->orbitYaw_64_ = command->orbitYaw_4_;
            cameraCommandPlayer->orbitHeight_68_ = command->orbitHeight_8_;
            cameraCommandPlayer->orbitDistance_6c_ = command->orbitDistance_c_;
            if (cameraCommandPlayer->unknown_70_) {
                cameraCommandPlayer->commandYaw_88_ = command->orbitYaw_4_;
                cameraCommandPlayer->commandHeight_8c_ = command->orbitHeight_8_;
                cameraCommandPlayer->commandDistance_90_ = command->orbitDistance_c_;
            }
        }
        cameraCommandPlayer->orbitElapsedTicks_3c_ = 0;
        return 0;
    }
    return 1;
}
