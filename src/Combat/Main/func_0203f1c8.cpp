#include <globaldefs.h>

// USA: GetNPCSpriteAnimation_0203f1c8
extern "C" ARM void* GetNPCSpriteAnimation_0203f1c8(unsigned char* spriteData, unsigned int animationIndex) {
    if (*(unsigned int*)(spriteData + 0x18) <= animationIndex) {
        return NULL;
    }
    return *(unsigned char**)(spriteData + 0x1c) + animationIndex * 0x14;
}
