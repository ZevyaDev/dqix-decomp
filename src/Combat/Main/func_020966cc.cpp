#include <globaldefs.h>

struct Struct_020966cc {
    char unknown_0_[0x224];
    unsigned char isTouchActive_224_;
    unsigned char isTouchHeld_225_;
    unsigned char isTouchValid_226_;
};

// USA: CancelTouchDrag_020966cc
extern "C" ARM void CancelTouchDrag_020966cc(struct Struct_020966cc* arrowSprites) {
    arrowSprites->isTouchActive_224_ = 0;
    arrowSprites->isTouchHeld_225_ = 0;
    arrowSprites->isTouchValid_226_ = 0;
}
