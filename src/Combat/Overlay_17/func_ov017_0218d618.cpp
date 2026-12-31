#include <globaldefs.h>

struct Struct_ov017_0218d618 { char unknown_0_[0x10]; int loadState_10_; };
struct Struct_ov017_0218d618_2 { char unknown_0_[
#if defined(jpn)
0x41e8
#else
0x4498
#endif
]; Struct_ov017_0218d618* pMiniMedalEffectLoader_4498_; };

// USA: IsMiniMedalEffectLoaded_ov017_0218d618
extern "C" ARM int IsMiniMedalEffectLoaded_ov017_0218d618(Struct_ov017_0218d618_2* gameResources) {
    Struct_ov017_0218d618* effectLoader = gameResources->pMiniMedalEffectLoader_4498_;
    if (effectLoader == NULL) goto ret0;
    if (effectLoader->loadState_10_ == 2) goto ret1;
ret0:
    return 0;
ret1:
    return 1;
}
