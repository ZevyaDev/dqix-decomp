#include <globaldefs.h>
#include "Graphics/OBJImage.h"

struct Struct_ov006_0215479c {
    struct Struct_02075cdc sprite_0_;
    int loadTaskId_70_;
    short itemId_74_;
    short x_76_;
    short y_78_;
    unsigned char isLoadPending_7a_;
};

// USA: ResetItemSprite_ov006_0215479c
extern "C" ARM void ResetItemSprite_ov006_0215479c(struct Struct_ov006_0215479c* itemSprite) {
    InitOBJSPRSprite_02075cdc(&itemSprite->sprite_0_);
    itemSprite->loadTaskId_70_ = -1;
    itemSprite->itemId_74_ = -1;
    itemSprite->isLoadPending_7a_ = itemSprite->x_76_ = itemSprite->y_78_ = 0;
}
