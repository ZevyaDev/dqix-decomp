#include <globaldefs.h>

// USA: SetResultDisplayDeathAnimationAwaited_ov025_021ed11c
extern "C" ARM void SetResultDisplayDeathAnimationAwaited_ov025_021ed11c(void* resultDisplays, unsigned char isDeathAnimationAwaited) {
    *(unsigned char*)((char*)resultDisplays + 0x301) = isDeathAnimationAwaited;
}
