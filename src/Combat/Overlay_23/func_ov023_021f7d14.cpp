#include <globaldefs.h>
#include "Graphics/Vector.h"
#include "Graphics/BGLayer.h"

#if defined(jpn)
enum { Enum_ov023_021f7d14_80 = 0x4c, Enum_ov023_021f7d14_78 = 0x4e, Enum_ov023_021f7d14_40 = 0x24 };
#else
enum { Enum_ov023_021f7d14_80 = 0x50, Enum_ov023_021f7d14_82 = 0x52, Enum_ov023_021f7d14_40 = 0x28 };
#endif

struct BGLayer_02020cb8_5;

struct Struct_ov023_021f7d14 { fix32_t x_0_; fix32_t y_4_; };

struct Struct_ov023_021f7d14_2 {
    unsigned char unknown_0_[Enum_ov023_021f7d14_40];
    unsigned char bgLayer_28_[Enum_ov023_021f7d14_80 - Enum_ov023_021f7d14_40];
    short positionX_50_;
    short positionY_52_;
};

// USA: SetBackgroundMenuObjectPosition_ov023_021f7d14
extern "C" ARM void SetBackgroundMenuObjectPosition_ov023_021f7d14(char* object, struct Struct_ov023_021f7d14* position) {
    Struct_ov023_021f7d14_2* backgroundObject = (Struct_ov023_021f7d14_2*)object;
    backgroundObject->positionX_50_ = (short)(position->x_0_ >> 12);
    backgroundObject->positionY_52_ = (short)(position->y_4_ >> 12);
    ((BGLayer*)((BGLayer_02020cb8_5*)backgroundObject->bgLayer_28_))->SetOffset(backgroundObject->positionX_50_, backgroundObject->positionY_52_);
}
