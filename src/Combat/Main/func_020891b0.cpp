#include <globaldefs.h>

struct Struct_020891b0 {
    unsigned char unknown_0_[0x3c];
    unsigned char isExtraActionPatternFlipped_3c_0_ : 1;
};

// USA: FlipExtraActionPattern_020891b0
extern "C" ARM void FlipExtraActionPattern_020891b0(struct Struct_020891b0* stats) {
    if (stats->isExtraActionPatternFlipped_3c_0_) {
        stats->isExtraActionPatternFlipped_3c_0_ = 0;
    } else {
        stats->isExtraActionPatternFlipped_3c_0_ = 1;
    }
}
