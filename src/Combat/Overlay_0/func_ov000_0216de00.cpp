#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

extern "C" void ResetBattleCamera_ov000_0216d370(void* camera, int resetRoll, int resetFieldOfView, int resetTurns);

struct Struct_0202ecc8 { unsigned int unknown_0_[12]; };
struct Struct_0202ecc8_2;
extern "C" void SetCameraTransform_0202ecc8(struct Struct_0202ecc8_2* camera, struct Struct_0202ecc8* transform);
extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);

extern "C" void BuildUprightTransform_ov000_0216d234(void* direction, void* position, void* transform);

extern Vector3i gBattleCameraTarget_ov000_0218328c;

struct Struct_ov000_0216de00 {
    char unknown_0_[0x10];
    Vector3i target_10_;
};

// USA: SetBattleCameraTransformFromTargetToActor_ov000_0216de00
extern "C" ARM void SetBattleCameraTransformFromTargetToActor_ov000_0216de00(struct Struct_ov000_0216de00* camera, int actorIndex, int targetIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* actor = gameState->GetGameObjectByIndex(actorIndex);
    GameObject* target = gameState->GetGameObjectByIndex(targetIndex);
    if (actor == NULL || target == NULL) {
        return;
    }
    ResetBattleCamera_ov000_0216d370(camera, 1, 1, 1);
    Vector3fix actorPosition = actor->obj3D_.position_;
    Vector3fix targetPosition = target->obj3D_.position_;
    Vector3fix direction;
    Vector3fix_Subtract(&actorPosition, &targetPosition, &direction);
    Vector3fix_Normalize(&direction, &direction);
    struct Struct_0202ecc8 transform;
    BuildUprightTransform_ov000_0216d234(&direction, &targetPosition, &transform);
    SetCameraTransform_0202ecc8((struct Struct_0202ecc8_2*)camera, &transform);
    Vector3i cameraTarget = gBattleCameraTarget_ov000_0218328c;
    int orbit[3];
    orbit[0] = 0x3244;
    orbit[1] = 0;
    orbit[2] = 0x1000;
    camera->target_10_ = cameraTarget;
    SetCameraOrbitFromArray_0202e694(camera, orbit);
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
