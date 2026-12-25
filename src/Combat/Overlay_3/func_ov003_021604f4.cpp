#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"
#if defined(jpn)
enum { Enum_ov003_021604f4_904 = 0x270 };
enum { Enum_ov003_021604f4_820 = 0x21c };
#else
enum { Enum_ov003_021604f4_904 = 0x388 };
enum { Enum_ov003_021604f4_820 = 0x334 };
#endif

struct Struct_ov003_021604f4 {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x22 - 0x1c];
    unsigned char destinationObjIndex_22_;
};


// USA: DrawPattyMenuMetatileAt_ov003_021604f4
extern "C" ARM void DrawPattyMenuMetatileAt_ov003_021604f4(char* pattyMenu, int x, int y, short metatileIndex, unsigned char destinationObjIndex) {
    struct Struct_ov003_021604f4* metatile = (struct Struct_ov003_021604f4*)(*(char**)(pattyMenu + Enum_ov003_021604f4_904) + metatileIndex * 0x28);
    metatile->positionX_14_ = x << 12;
    metatile->positionY_18_ = y << 12;
    metatile->destinationObjIndex_22_ = destinationObjIndex;
    ((OBJSpriteSet*)((void*)(pattyMenu + Enum_ov003_021604f4_820)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
}
