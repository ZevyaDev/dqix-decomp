#include <globaldefs.h>
#include "NitroSDK/Matrix.h"
#include "Graphics/Vector.h"

struct Struct_ov000_0216f2b8 {
    unsigned char unknown_0_[4];
    Vector3fix eye_4_;
    unsigned char unknown_10_[0x220 - 0x10];
    unsigned char shotMode_220_;
    unsigned char unknown_221_[0x258 - 0x221];
    fix32_t minEyeHeight_258_;
    unsigned char unknown_25c_[4];
    unsigned char isActorTargetViewActive_260_;
};

extern "C" fix32_t ComputeBattleCameraMinEyeHeight_ov000_0216f210(struct Struct_ov000_0216f2b8* camera, fix32_t* outEyeGroundDistance);
extern "C" void SetCameraOrbitFromEye_0202eab8(struct Struct_ov000_0216f2b8* camera);

// USA: LimitBattleCameraEye_ov000_0216f2b8
extern "C" ARM void LimitBattleCameraEye_ov000_0216f2b8(struct Struct_ov000_0216f2b8* camera) {
    if (camera->shotMode_220_ == 3) {
        return;
    }
    Vector3fix eye = camera->eye_4_;
    fix32_t eyeGroundDistance;
    bool isEyeMoved = false;
    fix32_t minEyeHeightStep = ComputeBattleCameraMinEyeHeight_ov000_0216f210(camera, &eyeGroundDistance);
    if (eyeGroundDistance > 0x11000) {
        Vector3fix groundOffset = eye;
        groundOffset.y = 0;
        Vector3fix_Normalize(&groundOffset, &groundOffset);
        Vector3fixMultiplyScalar(&groundOffset, 0x11000, &groundOffset);
        eye.x = groundOffset.x;
        eye.z = groundOffset.z;
        isEyeMoved = true;
    }
    minEyeHeightStep = FIX32_MULTIPLY(minEyeHeightStep - camera->minEyeHeight_258_, 0x333);
    camera->minEyeHeight_258_ += minEyeHeightStep;
    if (camera->isActorTargetViewActive_260_) {
        if (eye.y < camera->minEyeHeight_258_) {
            eye.y = camera->minEyeHeight_258_;
            isEyeMoved = true;
        }
    }
    if (eye.y > 0x5000) {
        eye.y = 0x5000;
        isEyeMoved = true;
    }
    if (isEyeMoved) {
        camera->eye_4_ = eye;
        SetCameraOrbitFromEye_0202eab8(camera);
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
