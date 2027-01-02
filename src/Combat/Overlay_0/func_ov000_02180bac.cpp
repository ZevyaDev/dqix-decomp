#include <globaldefs.h>
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_0204bbb4;
extern "C" int* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

extern const int gWirelessMenuSpriteYPositions_ov000_021836a0[];

struct Struct_ov000_02180bac {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x22 - 0x1c];
    unsigned char destinationObjIndex_22_;
    char unknown_23_[0x26 - 0x23];
    unsigned char priority_26_;
    char unknown_27_[0x28 - 0x27];
};

struct Struct_ov000_02180bac_2 {
    char unknown_0_[0x1a];
    signed char unknown_1a_;
    char unknown_1b_[0x11c - 0x1b];
    char spriteSet_11c_[0x170 - 0x11c];
    struct Struct_ov000_02180bac* pMetatiles_170_;
    char unknown_174_[0x8c4 - 0x174];
    char secondBGLayer_8c4_[0x930 - 0x8c4];
    int metatileSlideX_930_;
    int unknown_934_;
#if defined(jpn)
    char unknown_938_[0x1faa - 0x938];
#else
    char unknown1_938_[0x1d72 - 0x938];
#endif
    unsigned short flags_1d72_;
};

// USA: func_ov000_02180bac
extern "C" ARM void func_ov000_02180bac(struct Struct_ov000_02180bac_2* arg0) {
    ((BGLayer*)((struct Struct_0204bbb4*)arg0->secondBGLayer_8c4_))->BlitSpriteByIndexRepeated(4, 1, 4, 0, 0, 0x20, 1, 0xffff);
    if (arg0->unknown_934_ != 3) {
        struct Struct_ov000_02180bac* var0 = &arg0->pMetatiles_170_[19];
        var0->positionX_14_ = arg0->metatileSlideX_930_ << 12;
        var0->positionY_18_ = 0x2000;
#if defined(jpn)
        var0->destinationObjIndex_22_ = 0x44;
#else
        var0->destinationObjIndex_22_ = 0x48;
#endif
        var0->priority_26_ = 1;
        ((OBJSpriteSet*)(arg0->spriteSet_11c_))->DrawMetatile((OBJSpriteSet::Metatile*)(var0));
    }
    int var1 = (arg0->flags_1d72_ & 0x400) ? 1 : 0;
    if (var1 & IsLocalWirelessOn_0202b7d8(func_0202ae18())) {
        struct Struct_ov000_02180bac* var2 = &arg0->pMetatiles_170_[6];
        int var3 = arg0->unknown_1a_ - 2;
        if (arg0->unknown_1a_ < 0) {
            arg0->unknown_1a_ = 0;
        }
        var2->positionX_14_ = 0xc8000;
        var2->positionY_18_ = gWirelessMenuSpriteYPositions_ov000_021836a0[var3] << 12;
#if defined(jpn)
        var2->destinationObjIndex_22_ = 0x78;
#else
        var2->destinationObjIndex_22_ = 0;
#endif
        var2->priority_26_ = 0;
        ((OBJSpriteSet*)(arg0->spriteSet_11c_))->DrawMetatile((OBJSpriteSet::Metatile*)(var2));
    }
}
