#include <globaldefs.h>

extern "C" void UpdateNPCSpriteDirectionAnimation_0203cbd8(void* sprite);
extern "C" void DrawNPCSprite_0203f53c(void* sprite, int camera, int scaleFactor);

// USA: UpdateNPCSpriteDirectionAndDraw_0203cd64
extern "C" ARM void UpdateNPCSpriteDirectionAndDraw_0203cd64(char* sprite, int camera) {
    int flags = *(int*)(sprite + 0x5c);
    if (!(flags & 0x10) && !(flags & 0x20)) {
        UpdateNPCSpriteDirectionAnimation_0203cbd8(sprite);
    }
    DrawNPCSprite_0203f53c(sprite, camera, ((unsigned char*)sprite)[0x95] != 0 ? 0xe40 : 0x1000);
}
