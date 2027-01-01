#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"


struct Struct_ov006_02158054 {
    unsigned char unknown_0_[0x14];
    int positionX_14_;
    unsigned char unknown_18_[0x18 - 0x18];
    int positionY_18_;
    unsigned char unknown_1c_[0x22 - 0x1c];
    unsigned char destinationObjIndex_22_;
    unsigned char unknown_23_[0x26 - 0x23];
    unsigned char priority_26_;
};

// USA: DrawKrakPotMetatileAt_ov006_02158054
extern "C" ARM void DrawKrakPotMetatileAt_ov006_02158054(void* spriteSet, struct Struct_ov006_02158054* metatile, int x, int y, unsigned char destinationObjIndex, unsigned char priority) {
    metatile->positionX_14_ = x << 0xc;
    metatile->positionY_18_ = y << 0xc;
    metatile->destinationObjIndex_22_ = destinationObjIndex;
    metatile->priority_26_ = priority;
    ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
}
