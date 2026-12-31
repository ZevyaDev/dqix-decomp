#include <globaldefs.h>

// USA: SetMenuObjectSpriteIndex_ov023_021fb27c
extern "C" ARM void SetMenuObjectSpriteIndex_ov023_021fb27c(void* object, unsigned short spriteIndex) {
    *(unsigned short*)((char*)object + 0x22) = spriteIndex;
}
