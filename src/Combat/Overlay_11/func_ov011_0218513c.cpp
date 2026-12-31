#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "World/ZoneLootableRecord.h"
#include "Graphics/SPRSprite.h"


// USA: DestroySPRSpriteMenuObject_ov011_0218513c
extern "C" ARM void* DestroySPRSpriteMenuObject_ov011_0218513c(void* object) {
    ((SPRSprite*)((struct Struct_02012fa4*)((char*)object + 0x20)))->Release();
    ((SPRSprite::Names*)((struct SPRSpriteNames_0204719c*)((char*)object + 0x34)))->Reset();
    return object;
}
