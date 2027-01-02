#include <globaldefs.h>

struct Struct_0202df68;

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void* GetBattleCamera_ov000_02160f14(void* battleScene);
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68* camera, int halfAngle);

struct Struct_ov025_021e8510 {
    char unknown_0_[0x8];
    int halfAngle_8_;
};

// USA: RunBACTSetCameraFieldOfViewCommand_ov025_021e8510
extern "C" ARM int RunBACTSetCameraFieldOfViewCommand_ov025_021e8510(struct Struct_ov025_021e8510* command) {
    void* battleScene = GetBattleScene_ov000_02160130();
    if (!battleScene) return 1;
    void* battleCamera = GetBattleCamera_ov000_02160f14(battleScene);
    if (!battleCamera) return 1;
    SetCameraFieldOfView_0202e9a4((struct Struct_0202df68*)battleCamera, command->halfAngle_8_);
    return 1;
}
