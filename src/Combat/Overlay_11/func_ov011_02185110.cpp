#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Graphics/SPRSprite.h"

struct SPRSpriteNames_0204719c;

extern int gSPRSpriteMenuObjectVtable_ov023_021fe3e4;

struct Struct_ov011_02185020_3 {
    void* pVtable_0_;
    char unknown_4_[0x34 - 4];
};

// USA: ConstructSPRSpriteMenuObject_ov011_02185110
extern "C" ARM Struct_ov011_02185020_3* ConstructSPRSpriteMenuObject_ov011_02185110(Struct_ov011_02185020_3* object) {
    object->pVtable_0_ = &gSPRSpriteMenuObjectVtable_ov023_021fe3e4;
    ((SPRSprite::Names*)((SPRSpriteNames_0204719c*)((char*)object + 0x34)))->Reset();
    ((SPRSprite*)((char*)object + 0x20))->Reset();
    return object;
}
