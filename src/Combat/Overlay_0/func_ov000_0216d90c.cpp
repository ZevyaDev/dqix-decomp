#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" void ResetBattleCamera_ov000_0216d370(void* camera, int resetRoll, int resetFieldOfView, int resetTurns);
extern "C" void SetCameraTarget_0202e5c8(unsigned char* camera, int x, int y, int z);
extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);
extern "C" void SetBattleCameraAnchor_ov000_0216d530(void* camera, int objectIndex);

extern int gBattleCameraYawTable_ov000_021832a4[8];

// USA: AimBattleCameraAtActor_ov000_0216d90c
extern "C" ARM void AimBattleCameraAtActor_ov000_0216d90c(unsigned char* camera, int actorIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* actor = gameState->GetGameObjectByIndex(actorIndex);
    if (actor == NULL) {
        return;
    }
    GameObject* target = gameState->GetGameObjectByIndex(camera[0x263]);
    if (target == NULL) {
        return;
    }
    fix32_t actorHeight = actor->obj3D_.GetHeight();
    fix32_t targetHeight = target->obj3D_.GetHeight();
    int isActorTaller;
    if (targetHeight < actorHeight && 2.0f <= actorHeight) {
        isActorTaller = 1;
    } else {
        isActorTaller = 0;
    }
    ResetBattleCamera_ov000_0216d370(camera, 1, 1, 1);
    SetCameraTarget_0202e5c8(camera, 0, 0x1000, 0x1000);
    int yawIndex = NextRandomMax(*(struct Random**)(camera + 0x21c), 8);
    if (isActorTaller) {
        if (yawIndex == 2) {
            yawIndex = 7;
        } else if (yawIndex == 3) {
            yawIndex = 6;
        } else if (yawIndex == 4) {
            yawIndex = 1;
        } else if (yawIndex == 5) {
            yawIndex = 0;
        }
    }
    int orbit[3];
    orbit[0] = gBattleCameraYawTable_ov000_021832a4[yawIndex];
    orbit[1] = 0x3000;
    orbit[2] = 0x8000;
    SetCameraOrbitFromArray_0202e694(camera, orbit);
    SetBattleCameraAnchor_ov000_0216d530(camera, actorIndex);
    *(int*)(camera + 0x23c) = -20;
}
