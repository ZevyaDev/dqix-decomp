#include <globaldefs.h>

struct Struct_020dbdc0;
extern "C" void RemoveEffectLoadTask_020dbf70(struct Struct_020dbdc0* effectLoader);
extern "C" int GetEffectManager_02057924(void);
extern "C" void RemoveEffectResource_02057f00(int effectManager, int effectId);

struct Struct_020dbebc {
    int unknown_0_;
    int unknown_4_;
    int effectId_8_;
    int unknown_c_;
    int loadState_10_;
};

// USA: UnloadEffectLoaderEffect_020dbedc
extern "C" ARM void UnloadEffectLoaderEffect_020dbedc(struct Struct_020dbebc* effectLoader) {
    int loadState = effectLoader->loadState_10_;
    if (loadState == 1) {
        RemoveEffectLoadTask_020dbf70((struct Struct_020dbdc0*)effectLoader);
        return;
    }
    if (loadState != 2) return;
    RemoveEffectResource_02057f00(GetEffectManager_02057924(), effectLoader->effectId_8_);
    effectLoader->loadState_10_ = 0;
}
