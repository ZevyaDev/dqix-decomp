#include <globaldefs.h>

extern "C" void* func_020bc594(void* arg0);

// USA: SetSoundHandlePaused_020bc068
extern "C" ARM void* SetSoundHandlePaused_020bc068(void* handle, int) {
    return func_020bc594(*(void**)handle);
}
