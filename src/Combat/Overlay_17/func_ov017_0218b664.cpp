#include <globaldefs.h>

// USA: ResetTriggerAreaReplies_ov017_0218b664
extern "C" ARM void ResetTriggerAreaReplies_ov017_0218b664(char *gameResources) {
    gameResources += 0x4000;
#if defined(jpn)
    gameResources -= 0x2b0;
#endif
    gameResources[0x444] = 0;
    gameResources[0x445] = 0;
    gameResources[0x447] = -1;
    gameResources[0x448] = 0;
    gameResources[0x449] = 0;
}
