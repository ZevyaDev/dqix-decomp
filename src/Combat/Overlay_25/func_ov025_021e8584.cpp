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

// USA: func_ov025_021e8584
extern "C" ARM int func_ov025_021e8584(struct Struct_ov025_021e8584* arg0) {
    void* var0 = GetBattleScene_ov000_02160130();
    SetCameraPan_0202e95c((struct Struct_0202e95c*)GetBattleCamera_ov000_02160f14(var0), arg0->panAngleOrSpeed_8_, arg0->panUpdateCount_a_);
    return 1;
}
