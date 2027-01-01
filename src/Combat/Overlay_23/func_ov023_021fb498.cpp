#include <globaldefs.h>

// USA: SetMenuAnimatedSpritePosition_ov023_021fb498
extern "C" ARM void SetMenuAnimatedSpritePosition_ov023_021fb498(void* menuAnimatedSprite, int* position) {
    *(unsigned short*)((char*)menuAnimatedSprite + 0x28) = (unsigned short)((float)position[0] / 4096.0f);
    *(unsigned short*)((char*)menuAnimatedSprite + 0x2a) = (unsigned short)((float)position[1] / 4096.0f);
}
