#include <globaldefs.h>

// USA: MarkMenuObjectSpriteLoaded_ov023_021f7320
extern "C" ARM void MarkMenuObjectSpriteLoaded_ov023_021f7320(void* object) {
    *(int*)((char*)object + 0x1c) = 2;
}
