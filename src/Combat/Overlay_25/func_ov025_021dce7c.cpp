#if defined(jpn)
enum {Enum_ov025_021dce7c_3096=0xb94};
#else
enum {Enum_ov025_021dce7c_3096=0xc18};
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void PlaceAllCombatantsOnCells_ov000_02167f10(void* battleScene);
extern "C" void GatherCombatantsAtCenter_ov025_021def64(void* battleScene, void* action, int selector);
extern "C" void AimBattleCameraAtObjects_ov000_0216dbf0(void* camera, int* objectIndices, int objectCount, int isHighView);
extern "C" void ShakeCamera_0202ea10(unsigned char* camera, int amplitude, int duration);

struct Struct_ov025_021dce7c {
    unsigned short actionId_0_;
};

// USA: TryStageKazammle_ov025_021dce7c
extern "C" ARM int TryStageKazammle_ov025_021dce7c(unsigned char* battleScene, struct Struct_ov025_021dce7c* action, int targetIndex) {
    if (action) {
        GameState::GetInstance();
        if (action->actionId_0_ == 781 || action->actionId_0_ == 582) {
            int aimedObjectIndex = targetIndex;
            PlaceAllCombatantsOnCells_ov000_02167f10(battleScene);
            GatherCombatantsAtCenter_ov025_021def64(battleScene, action, 0x18);
            AimBattleCameraAtObjects_ov000_0216dbf0(battleScene + Enum_ov025_021dce7c_3096, &aimedObjectIndex, 1, 1);
            ShakeCamera_0202ea10(battleScene + Enum_ov025_021dce7c_3096, 409, 2000);
            return 1;
        }
    }
    return 0;
}
