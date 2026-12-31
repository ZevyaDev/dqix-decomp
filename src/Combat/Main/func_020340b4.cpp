#include <globaldefs.h>

struct Struct_020340b4 {
    char unknown_0_[0xc2];
    unsigned char flags_c2_;
};

// USA: SetHasNotLeftOwnPit_020340b4
extern "C" ARM void SetHasNotLeftOwnPit_020340b4(struct Struct_020340b4* object) {
    object->flags_c2_ |= 0x80;
}
