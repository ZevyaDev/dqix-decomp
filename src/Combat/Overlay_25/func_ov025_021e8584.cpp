#include <globaldefs.h>

struct Struct_0202e95c;

struct Struct_ov025_021e8584 {
    char unknown_0_[0x8];
    short panAngleOrSpeed_8_;
    unsigned short panUpdateCount_a_;
};

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void* GetBattleCamera_ov000_02160f14(void* battleScene);
extern "C" void SetCameraPan_0202e95c(Struct_0202e95c*, short, unsigned short);

// USA: RunBACTSetCameraPanCommand_ov025_021e8584
extern "C" ARM int RunBACTSetCameraPanCommand_ov025_021e8584(struct Struct_ov025_021e8584* command) {
    void* battleScene = GetBattleScene_ov000_02160130();
    SetCameraPan_0202e95c((struct Struct_0202e95c*)GetBattleCamera_ov000_02160f14(battleScene), command->panAngleOrSpeed_8_, command->panUpdateCount_a_);
    return 1;
}
