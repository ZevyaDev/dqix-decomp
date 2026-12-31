#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct Struct_020dbdc0 {
    char unknown_0_[0xc];
    int loadTaskId_c_;
    int loadState_10_;
};

static inline void inline_020dbf70(int& arg0) {
    BackgroundLoader::GetInstance()->RemoveTask(arg0);
    arg0 = -1;
}

// USA: RemoveEffectLoadTask_020dbf70
extern "C" ARM void RemoveEffectLoadTask_020dbf70(struct Struct_020dbdc0* effectLoader) {
    if (effectLoader->loadTaskId_c_ < 0) return;
    inline_020dbf70(effectLoader->loadTaskId_c_);
    effectLoader->loadState_10_ = 0;
}
