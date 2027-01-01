#include <globaldefs.h>
#include "std_library_functions.h"
#include "Graphics/Vector.h"

struct Struct_ov001_02158494 {
    int unknown_0_;
    Vector3fix shakeOffset_4_;
    char unknown_10_[0xc];
    int duration_1c_;
};

struct Struct_ov001_02158494_2 {
    char unknown_0_[0x44];
    int shakeFrameCount_44_;
    char unknown_48_[0x4];
    Vector3fix eye_4c_;
    Vector3fix target_58_;
    char unknown_64_[0xd0];
    int isShaking_134_;
    Vector3fix shakeOffset_138_;
    Vector3fix unshakenEye_144_;
    Vector3fix unshakenTarget_150_;
};

// USA: UpdateCameraShakeCommand_ov001_02158494
extern "C" ARM int UpdateCameraShakeCommand_ov001_02158494(Struct_ov001_02158494* command, Struct_ov001_02158494_2* cameraCommandPlayer) {
    int duration = command->duration_1c_;
    if (duration <= -1) {
        cameraCommandPlayer->isShaking_134_ = 1;
        memcpy(&cameraCommandPlayer->unshakenEye_144_, &cameraCommandPlayer->eye_4c_, sizeof(Vector3fix));
        memcpy(&cameraCommandPlayer->unshakenTarget_150_, &cameraCommandPlayer->target_58_, sizeof(Vector3fix));
        if (cameraCommandPlayer->shakeFrameCount_44_ % 4 == 0) {
            Vector3fix_Add(&cameraCommandPlayer->eye_4c_, &command->shakeOffset_4_, &cameraCommandPlayer->eye_4c_);
            Vector3fix_Add(&cameraCommandPlayer->target_58_, &command->shakeOffset_4_, &cameraCommandPlayer->target_58_);
        } else if (cameraCommandPlayer->shakeFrameCount_44_ % 4 == 2) {
            Vector3fix_Subtract(&cameraCommandPlayer->eye_4c_, &command->shakeOffset_4_, &cameraCommandPlayer->eye_4c_);
            Vector3fix_Subtract(&cameraCommandPlayer->target_58_, &command->shakeOffset_4_, &cameraCommandPlayer->target_58_);
        }
        cameraCommandPlayer->shakeFrameCount_44_++;
    } else {
        if (cameraCommandPlayer->shakeFrameCount_44_ >= duration) {
            cameraCommandPlayer->shakeFrameCount_44_ = 0;
            cameraCommandPlayer->isShaking_134_ = 0;
            return 0;
        }
        if (cameraCommandPlayer->shakeFrameCount_44_ <= 0) {
            cameraCommandPlayer->isShaking_134_ = 1;
            memcpy(&cameraCommandPlayer->shakeOffset_138_, &command->shakeOffset_4_, sizeof(Vector3fix));
        }
        memcpy(&cameraCommandPlayer->unshakenEye_144_, &cameraCommandPlayer->eye_4c_, sizeof(Vector3fix));
        memcpy(&cameraCommandPlayer->unshakenTarget_150_, &cameraCommandPlayer->target_58_, sizeof(Vector3fix));
        if (cameraCommandPlayer->shakeFrameCount_44_ % 4 == 0) {
            Vector3fix_Add(&cameraCommandPlayer->eye_4c_, &cameraCommandPlayer->shakeOffset_138_, &cameraCommandPlayer->eye_4c_);
            Vector3fix_Add(&cameraCommandPlayer->target_58_, &cameraCommandPlayer->shakeOffset_138_, &cameraCommandPlayer->target_58_);
        } else if (cameraCommandPlayer->shakeFrameCount_44_ % 4 == 2) {
            Vector3fix_Subtract(&cameraCommandPlayer->eye_4c_, &cameraCommandPlayer->shakeOffset_138_, &cameraCommandPlayer->eye_4c_);
            Vector3fix_Subtract(&cameraCommandPlayer->target_58_, &cameraCommandPlayer->shakeOffset_138_, &cameraCommandPlayer->target_58_);
            Vector3fix scaledOffset;
            Vector3fixDivideScalar(&command->shakeOffset_4_, command->duration_1c_ << 12, &scaledOffset);
            Vector3fixMultiplyScalar(&scaledOffset, cameraCommandPlayer->shakeFrameCount_44_ << 12, &scaledOffset);
            Vector3fix_Subtract(&scaledOffset, &cameraCommandPlayer->shakeOffset_138_, &command->shakeOffset_4_);
        }
        cameraCommandPlayer->shakeFrameCount_44_++;
    }
    return 1;
}
