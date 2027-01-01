#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"
#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif



struct Struct_ov008_021889f8 { char unknown_0_[0x2bc]; int metatilePositionX_2bc_; int metatilePositionY_2c0_; };

struct Struct_ov008_02184878 {
    char unknown_0_[0x730];
    int pSpriteSet_730_;
    struct Struct_ov008_021889f8* pMetatiles_734_;
    char unknown_738_[0xb18 - 0x738];
    unsigned int flags_b18_;
};

// USA: func_ov008_021889f8
extern "C" ARM void func_ov008_021889f8(struct Struct_ov008_02184878* arg0) {
    if (arg0->pSpriteSet_730_ == 0) return;
    if (!(arg0->flags_b18_ & 0x80000)) return;
    struct Struct_ov008_021889f8* var0 = arg0->pMetatiles_734_;
    var0->metatilePositionX_2bc_ = R(0xd0000, 0xc8000);
    var0->metatilePositionY_2c0_ = 0x62000;
    ((OBJSpriteSet*)(arg0->pSpriteSet_730_))->SetMetatilePriority((OBJSpriteSet::Metatile*)((char*)arg0->pMetatiles_734_ + 0x2a8), 1);
    ((OBJSpriteSet*)(arg0->pSpriteSet_730_))->DrawMetatile((OBJSpriteSet::Metatile*)((char*)arg0->pMetatiles_734_ + 0x2a8));
}
