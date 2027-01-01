#include <globaldefs.h>

struct SPRSprite_0203a46c;
extern "C" void SetSPRSpritePosition_0203a46c(struct SPRSprite_0203a46c* sprite, int x, int y, int z);

// USA: MoveEventSprite_ov017_0219b578
extern "C" ARM void MoveEventSprite_ov017_0219b578(char* gameResources, int offsetX, int offsetY) {
#if defined(jpn)
    struct SPRSprite_0203a46c* eventSprite = *(struct SPRSprite_0203a46c**)(gameResources + 0x3000 + 0x420);
#else
    struct SPRSprite_0203a46c* eventSprite = *(struct SPRSprite_0203a46c**)(gameResources + 0x3000 + 0x630);
#endif
    if (eventSprite == 0) {
        return;
    }
    int oldX = *(int*)((char*)eventSprite + 0x1c);
    int newX = (int)(((float)oldX / 4096.0f + (float)offsetX) * 4096.0f);
    int oldY = *(int*)((char*)eventSprite + 0x20);
    int newY = (int)(((float)oldY / 4096.0f + (float)offsetY) * 4096.0f);
    SetSPRSpritePosition_0203a46c(eventSprite, newX, newY, 0);
}
