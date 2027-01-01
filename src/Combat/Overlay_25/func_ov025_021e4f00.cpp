#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_0204a5d4;
extern "C" int GetCameraClassFlags_0202e09c(int camera);
extern "C" int CollectObjectIndicesBySelector_ov000_021820bc(void* battle, int action, int selector, int indices);
extern "C" void SetBoneCameraAnchor_0204a5d4(struct Struct_0204a5d4* camera, int objectIndex);
extern "C" void SetBattleCameraAnchor_ov000_0216d530(void* camera, int objectIndex);

struct Struct_ov025_021e4f00 {
    char unknown_0_[8];
    unsigned char selector_8_;
};

// USA: RunBACTSetCameraAnchorCommand_ov025_021e4f00
extern "C" ARM int RunBACTSetCameraAnchorCommand_ov025_021e4f00(struct Struct_ov025_021e4f00* command, int action, int motionQueue, void* battle) {
    int boneAnchorObjectIndices[8];
    int battleAnchorObjectIndices[8];
    void* camera = func_020100bc(GameState::GetInstance());
    if (camera != 0) {
        if (GetCameraClassFlags_0202e09c((int)camera) & 0x10) {
            if (CollectObjectIndicesBySelector_ov000_021820bc(battle, action, command->selector_8_, (int)boneAnchorObjectIndices) != 1) {
                SetBoneCameraAnchor_0204a5d4((struct Struct_0204a5d4*)camera, -1);
                return 1;
            }
            SetBoneCameraAnchor_0204a5d4((struct Struct_0204a5d4*)camera, boneAnchorObjectIndices[0]);
        } else if (GetCameraClassFlags_0202e09c((int)camera) & 8) {
            if (CollectObjectIndicesBySelector_ov000_021820bc(battle, action, command->selector_8_, (int)battleAnchorObjectIndices) != 1) {
                SetBattleCameraAnchor_ov000_0216d530(camera, -1);
                return 1;
            }
            SetBattleCameraAnchor_ov000_0216d530(camera, battleAnchorObjectIndices[0]);
        }
    }
    return 1;
}
