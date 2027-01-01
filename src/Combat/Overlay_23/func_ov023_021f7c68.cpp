#include <globaldefs.h>
#include "Graphics/BGLayer.h"

#if defined(jpn)
enum { Enum_ov023_021f7c68_72 = 0x44, Enum_ov023_021f7c68_40 = 0x24 };
#else
enum { Enum_ov023_021f7c68_72 = 0x48, Enum_ov023_021f7c68_40 = 0x28 };
#endif

struct BGLayer_0204b988;

struct Struct_ov023_021f7c68 { char unknown_0_[Enum_ov023_021f7c68_72]; int hasSprite_48_; unsigned char objIdx_4c_, destTileX_4d_, destTileY_4e_; };

// USA: SetBackgroundMenuObjectSprite_ov023_021f7c68
extern "C" ARM void SetBackgroundMenuObjectSprite_ov023_021f7c68(Struct_ov023_021f7c68* object, unsigned char objIdx, unsigned char destTileX, unsigned char destTileY) {
    object->objIdx_4c_ = objIdx;
    object->destTileX_4d_ = destTileX;
    object->destTileY_4e_ = destTileY;
    object->hasSprite_48_ = 1;
    ((BGLayer*)((struct BGLayer_0204b988*)((char*)object + Enum_ov023_021f7c68_40)))->BlitSpriteByIndex(object->objIdx_4c_, object->destTileX_4d_, object->destTileY_4e_, 0xffff);
}
