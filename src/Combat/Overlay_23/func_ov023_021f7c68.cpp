#include <globaldefs.h>
#include "Graphics/BGLayer.h"

#if defined(jpn)
enum { Enum_ov023_021f7c68_72 = 0x44, Enum_ov023_021f7c68_40 = 0x24 };
#else
enum { Enum_ov023_021f7c68_72 = 0x48, Enum_ov023_021f7c68_40 = 0x28 };
#endif

struct BGLayer_0204b988;

struct Struct_ov023_021f7c68 { char unknown_0_[Enum_ov023_021f7c68_72]; int hasSprite_48_; unsigned char objIdx_4c_, destTileX_4d_, destTileY_4e_; };

// USA: func_ov023_021f7c68
extern "C" ARM void func_ov023_021f7c68(Struct_ov023_021f7c68* arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3) {
    arg0->objIdx_4c_ = arg1;
    arg0->destTileX_4d_ = arg2;
    arg0->destTileY_4e_ = arg3;
    arg0->hasSprite_48_ = 1;
    ((BGLayer*)((struct BGLayer_0204b988*)((char*)arg0 + Enum_ov023_021f7c68_40)))->BlitSpriteByIndex(arg0->objIdx_4c_, arg0->destTileX_4d_, arg0->destTileY_4e_, 0xffff);
}
