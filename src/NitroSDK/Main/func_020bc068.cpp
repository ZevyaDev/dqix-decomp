#include <globaldefs.h>

extern "C" void* SetSoundSlotPaused_020bc594(void* slot);

// USA: func_020bc068
extern "C" ARM void* func_020bc068(void* arg0, int) {
    return SetSoundSlotPaused_020bc594(*(void**)arg0);
}
