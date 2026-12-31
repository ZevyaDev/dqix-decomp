#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern int gBattleEncounterEffectPath_020f00cc;

struct Struct_02046c98 {
    unsigned char unknown_0_[0xe8];
    int pEffectObject_e8_;   // 0xe8
    int loadTaskId_ec_;   // 0xec
};

// USA: QueueBattleTransitionObjectLoad_02046c98
extern "C" ARM void QueueBattleTransitionObjectLoad_02046c98(struct Struct_02046c98* transitionEffect) {
    if (transitionEffect->pEffectObject_e8_ != 0) return;
    transitionEffect->loadTaskId_ec_ = ((BackgroundLoader*)((int)BackgroundLoader::GetInstance()))->QueueLoadFile((const char*)((int)&gBattleEncounterEffectPath_020f00cc), (SafeAllocator*)(0));
}
