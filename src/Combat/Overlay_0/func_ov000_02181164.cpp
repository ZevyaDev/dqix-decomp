#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"


struct Struct_ov000_02181164 {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x22 - 0x1c];
    unsigned char destinationObjIndex_22_;
    char unknown_23_[0x26 - 0x23];
    signed char priority_26_;
    char unknown_27_[0x28 - 0x27];
};

// USA: DrawBattleUINumber_ov000_02181164
extern "C" ARM void DrawBattleUINumber_ov000_02181164(void* battleUI, int value, struct Struct_ov000_02181164* digitMetatiles, int x, int y,
    int priority, int objIndex, int digitSpacing) {
    if (value < 0) return;
    if (digitMetatiles == NULL) return;
    do {
        struct Struct_ov000_02181164* digitMetatile = &digitMetatiles[value % 10];
        digitMetatile->positionX_14_ = x << 12;
        digitMetatile->positionY_18_ = y << 12;
        digitMetatile->destinationObjIndex_22_ = objIndex;
        digitMetatile->priority_26_ = priority & 3;
        ((OBJSpriteSet*)((char*)battleUI + 0x11c))->DrawMetatile((OBJSpriteSet::Metatile*)(digitMetatile));
        objIndex++;
        x -= digitSpacing;
        value /= 10;
    } while (value != 0);
}
