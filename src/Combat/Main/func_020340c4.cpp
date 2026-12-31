#include <globaldefs.h>

struct Struct_020340c4 {
    char unknown_0_[0xc2];
    unsigned char flags_c2_;
};

// USA: ClearHasNotLeftOwnPit_020340c4
extern "C" ARM void ClearHasNotLeftOwnPit_020340c4(struct Struct_020340c4* object) {
    object->flags_c2_ &= ~0x80;
}
