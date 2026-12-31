#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_0216118c_3096 = 0xb94, Enum_ov000_0216118c_668 = 0x218, Enum_ov000_0216118c_3208 = 0xc04 };
#else
enum { Enum_ov000_0216118c_3096 = 0xc18, Enum_ov000_0216118c_668 = 0x29c, Enum_ov000_0216118c_3208 = 0xc88 };
#endif
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void SetObjectsVisibleBySelector_ov000_021626a0(void* battleScene, int selector, int isVisible);
extern "C" void AimBattleCameraAtLineup_ov000_0216d600(void* camera, int isEnemyLineup, int isWideAngle, int eyeOffsetMode, int eyeOffsetX, int eyeOffsetY, int eyeOffsetZ, int isPresetUsed);
extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);
extern "C" void SetCameraOrbitEasing_ov000_0216f1e4(void* camera, int* targetOrbit, int easingDamping, int arg3);

struct Struct_ov000_0216118c { int orbit_0_[3]; };

// USA: HidePartyAndAimCameraAtEnemies_ov000_0216118c
extern "C" ARM void HidePartyAndAimCameraAtEnemies_ov000_0216118c(void* battleScene, int hasFirstTurnZoomIn) {
    GameState::GetInstance();
    ((int)GetGameResources());
    SetObjectsVisibleBySelector_ov000_021626a0(battleScene, 0x26, 0);
    AimBattleCameraAtLineup_ov000_0216d600((char*)battleScene + Enum_ov000_0216118c_3096, 1, 1, 0, 0, 0, 0, 1);
    if (hasFirstTurnZoomIn == 0) {
        return;
    }
    int* battle = *(int**)((char*)battleScene + Enum_ov000_0216118c_668);
    if (*(int*)((char*)battle + 0x8000 + 0xe20) != 0) {
        return;
    }
    struct Struct_ov000_0216118c targetOrbit = *(struct Struct_ov000_0216118c*)((char*)battleScene + Enum_ov000_0216118c_3208);
    struct Struct_ov000_0216118c startOrbit = targetOrbit;
    startOrbit.orbit_0_[1] += 0x800;
    startOrbit.orbit_0_[2] += 0x3000;
    SetCameraOrbitFromArray_0202e694((char*)battleScene + Enum_ov000_0216118c_3096, startOrbit.orbit_0_);
    SetCameraOrbitEasing_ov000_0216f1e4((char*)battleScene + Enum_ov000_0216118c_3096, targetOrbit.orbit_0_, 0xf33, 0);
}
