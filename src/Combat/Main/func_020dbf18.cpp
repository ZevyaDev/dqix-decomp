#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_020dbdc0;
extern "C" void RemoveEffectLoadTask_020dbf70(struct Struct_020dbdc0* effectLoader);

struct Struct_020dbf18 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    int loadState_10_;
};

// USA: StartEffectLoad_020dbf18
extern "C" ARM int StartEffectLoad_020dbf18(struct Struct_020dbf18* effectLoader, int filePath, int allocator, int textureArena, int effectId) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    RemoveEffectLoadTask_020dbf70((struct Struct_020dbdc0*)effectLoader);
    effectLoader->unknown_0_ = allocator;
    effectLoader->unknown_4_ = textureArena;
    effectLoader->unknown_8_ = effectId;
    effectLoader->unknown_c_ = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)(filePath), (SafeAllocator*)(0));
    effectLoader->loadState_10_ = 1;
    return 0;
}
