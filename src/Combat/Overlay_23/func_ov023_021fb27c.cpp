#include <globaldefs.h>

// USA: SetMenuObjectSpriteId_ov023_021fb27c
extern "C" ARM void SetMenuObjectSpriteId_ov023_021fb27c(void* object, unsigned short spriteId) {
    *(unsigned short*)((char*)object + 0x22) = spriteId;
}
