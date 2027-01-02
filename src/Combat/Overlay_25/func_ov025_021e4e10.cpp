#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" int GetBattleCamera_ov000_02160f14(void* battleScene);
extern "C" void ResetBattleCamera_ov000_0216d370(int camera, int resetRoll, int resetFieldOfView, int resetTurns);
extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);
struct Vector3i;
extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);

struct Struct_ov025_021e4e10 {
    unsigned int unknown_0_[3];
};

struct Struct_ov025_021e4e10_2 {
    char unknown_0_[0x10];
    struct Struct_ov025_021e4e10 target_10_;
    char unknown_1c_[0x70 - 0x1c];
    struct Struct_ov025_021e4e10 orbit_70_;
};

// USA: RunBACTSwitchToBattleCameraCommand_ov025_021e4e10
extern "C" ARM int RunBACTSwitchToBattleCameraCommand_ov025_021e4e10(void) {
    GameState* gameState = GameState::GetInstance();
    void* battleScene = GetBattleScene_ov000_02160130();
    struct Struct_ov025_021e4e10_2* previousCamera = (struct Struct_ov025_021e4e10_2*)func_020100bc(gameState);
    struct Struct_ov025_021e4e10 savedTarget = previousCamera->target_10_;
    struct Struct_ov025_021e4e10 savedOrbit = previousCamera->orbit_70_;
    int battleCamera = GetBattleCamera_ov000_02160f14(battleScene);
    SetCamera_020100c4(gameState, battleCamera);
    ResetBattleCamera_ov000_0216d370(battleCamera, 1, 1, 1);
    struct Struct_ov025_021e4e10_2* camera = (struct Struct_ov025_021e4e10_2*)func_020100bc(gameState);
    *(Vector3i*)((int*)&camera->target_10_) = *(Vector3i const*)((int*)&savedTarget);
    SetCameraOrbitFromArray_0202e694(camera, (int*)&savedOrbit);
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
