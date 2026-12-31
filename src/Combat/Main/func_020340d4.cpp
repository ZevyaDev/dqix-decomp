#include <globaldefs.h>

struct Struct_020340d4 {
    char unknown_0_[0xc2];
    unsigned char unknown_c2_0_ : 7;
    unsigned char hasNotLeftOwnPit_c2_7_ : 1;
};

// USA: HasNotLeftOwnPit_020340d4
extern "C" ARM int HasNotLeftOwnPit_020340d4(struct Struct_020340d4* object) {
    return object->hasNotLeftOwnPit_c2_7_;
}
