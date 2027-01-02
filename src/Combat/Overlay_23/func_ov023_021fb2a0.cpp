#include <globaldefs.h>

// USA: SetMenuSpriteNudgedDownLeft_ov023_021fb2a0
extern "C" ARM void SetMenuSpriteNudgedDownLeft_ov023_021fb2a0(void* menuSprite, unsigned char arg1) {
    *(unsigned char*)((char*)menuSprite + 0x4b) = arg1;
}
