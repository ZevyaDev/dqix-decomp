#include <globaldefs.h>
#include "Graphics/BGLayer.h"

struct BGLayer_0204b010;

struct BGLayer_0204b8d0;


struct Struct_ov023_021ecdfc {
    char unknown_0_[0x64];
    char unknown_64_[0x400 - 0x64];
    char unknown_400_[0x38];
    unsigned short unknown_438_;
    char unknown_43a_[0x43d - 0x43a];
    unsigned char unknown_43d_;
    char unknown_43e_[0];
    short unknown1_43e_;
    short unknown_440_;
    short unknown_442_;
    short unknown_444_;
    short unknown_446_;
};

// USA: DrawAccoladeBanner_ov023_021ecdfc
extern "C" ARM void DrawAccoladeBanner_ov023_021ecdfc(struct Struct_ov023_021ecdfc* accoladeDisplay) {
    if ((accoladeDisplay->unknown_438_ & 0x40) != 0 || (accoladeDisplay->unknown_438_ & 0x200) != 0) {
        ((BGLayer*)((struct BGLayer_0204b010*)&accoladeDisplay->unknown_64_))->PrepareIndexBuffer((void*)(NULL));

        short sourceTileY = accoladeDisplay->unknown1_43e_;
        short destTileY = accoladeDisplay->unknown_442_ + sourceTileY;
        short height = accoladeDisplay->unknown_446_ - sourceTileY;
        ((BGLayer*)((struct BGLayer_0204b8d0*)&accoladeDisplay->unknown_64_))->BlitSpriteByIndex(accoladeDisplay->unknown_43d_, 0, sourceTileY, accoladeDisplay->unknown_440_, destTileY, accoladeDisplay->unknown_444_, height, 0xffff);

        ((BGLayer*)(&accoladeDisplay->unknown_64_))->CleanIndexBufferCache((const void*)(NULL));
    }
}
