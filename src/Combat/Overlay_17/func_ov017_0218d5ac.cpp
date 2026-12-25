#include <globaldefs.h>

extern "C" void UpdateEffectLoader_020dbdc0(void* effectLoader);

// USA: UpdateMiniMedalEffectLoad_ov017_0218d5ac
extern "C" ARM void UpdateMiniMedalEffectLoad_ov017_0218d5ac(void* gameResources) {
    void* effectLoader = *(void**)((char*)gameResources
#if defined(jpn)
 + 0x41e8
#else
 + 0x4498
#endif
);
    if (effectLoader) UpdateEffectLoader_020dbdc0(effectLoader);
}
