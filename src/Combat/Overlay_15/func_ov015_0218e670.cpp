#include <globaldefs.h>
#include "World/Object3D.h"
#include "GameState/GameState.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "Graphics/Vector.h"
#include "Input/Input.h"

#if defined(jpn)
#endif

struct Struct_ov015_0218e670
{
    char unknown_0_[0x24];
    Object3D* pModelObjects_24_;
    char unknown_28_[0x12];
    unsigned char isPaused_3a_;
};

struct Struct_ov015_0218e670_2
{
    int unknown_0_;
    Vector3i eye_4_;
    Vector3i target_10_;
};

struct Struct_ov015_02194564_2
{
    Matrix4x3* unknown_0_;
    Matrix4x3* pPositionBoneMatrix_4_;
    Matrix4x3* unknown_8_;
};

extern Struct_ov015_02194564_2 gViewerCameraBoneMatrices_ov015_02194564;
extern "C" Struct_ov015_0218e670_2* GetKeyControlledCamera_020100cc(char*);
extern "C" void ResetMatrixStacks_020c5414();
extern "C" void SetCameraOrbitFromEye_0202eab8(Struct_ov015_0218e670_2*);

// USA: UpdateViewerCameraModel_ov015_0218e670
extern "C" ARM void UpdateViewerCameraModel_ov015_0218e670(Struct_ov015_0218e670* model)
{
    Matrix4x3 eyeMatrix;
    Matrix4x3 targetMatrix;
    Matrix4x3 positionBoneMatrix;
    GameState* gameState = GameState::GetInstance();
    if (gameState == NULL)
        return;
    Struct_ov015_0218e670_2* camera = GetKeyControlledCamera_020100cc((char*)gameState);
    if (camera == NULL)
        return;
    bool isAdvancing = false;
    if (model->isPaused_3a_)
    {
        if (g_keyManager.TestKeysPressed(0x100))
            isAdvancing = true;
    }
    else
        isAdvancing = true;
    if (!isAdvancing)
        return;
#if defined(jpn)
    gViewerCameraBoneMatrices_ov015_02194564.unknown_0_ = &eyeMatrix;
    gViewerCameraBoneMatrices_ov015_02194564.unknown_8_ = &targetMatrix;
    gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_ = &positionBoneMatrix;
#else
    gViewerCameraBoneMatrices_ov015_02194564.unknown_8_ = &eyeMatrix;
    gViewerCameraBoneMatrices_ov015_02194564.unknown_0_ = &targetMatrix;
    gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_ = &positionBoneMatrix;
#endif
    ResetMatrixStacks_020c5414();
    Nitro3DRenderConfig::SubmitToFifo();
    model->pModelObjects_24_->MaybeUpdateBonePositions();
#if defined(jpn)
    gViewerCameraBoneMatrices_ov015_02194564.unknown_0_ = NULL;
    gViewerCameraBoneMatrices_ov015_02194564.unknown_8_ = NULL;
    gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_ = NULL;
#else
    gViewerCameraBoneMatrices_ov015_02194564.unknown_8_ = NULL;
    gViewerCameraBoneMatrices_ov015_02194564.unknown_0_ = NULL;
    gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_ = NULL;
#endif
    Vector3i eyePosition;
    Vector3i targetPosition;
    Vector3i positionBonePosition;
    eyePosition.x = eyeMatrix.translation.x;
    eyePosition.y = eyeMatrix.translation.y;
    eyePosition.z = eyeMatrix.translation.z;
    targetPosition.x = targetMatrix.translation.x;
    targetPosition.y = targetMatrix.translation.y;
    targetPosition.z = targetMatrix.translation.z;
    positionBonePosition.x = positionBoneMatrix.translation.x;
    positionBonePosition.y = positionBoneMatrix.translation.y;
    positionBonePosition.z = positionBoneMatrix.translation.z;
    Vector3i scale = model->pModelObjects_24_->GetScale();
    Vector3fixMultiply(&eyePosition, &scale, &eyePosition);
    Vector3fixMultiply(&targetPosition, &scale, &targetPosition);
    Vector3fixMultiply(&positionBonePosition, &scale, &positionBonePosition);
    Vector3i modelPosition = model->pModelObjects_24_->position_;
    Vector3fix_Add(&eyePosition, &modelPosition, &eyePosition);
    Vector3fix_Add(&targetPosition, &modelPosition, &targetPosition);
    Vector3fix_Add(&positionBonePosition, &modelPosition, &positionBonePosition);
    (camera->target_10_ = targetPosition, camera->eye_4_) = eyePosition;
    SetCameraOrbitFromEye_0202eab8(camera);
}
