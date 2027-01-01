#include <globaldefs.h>

struct Struct_02087f24 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int : 27;
    int evasionBuff_5b_3_ : 3;
};

// USA: CanChangeEvasionBuff_02087f24
extern "C" ARM int CanChangeEvasionBuff_02087f24(struct Struct_02087f24* stats, int isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->evasionBuff_5b_3_ < 2) return 1;
    } else {
        if (stats->evasionBuff_5b_3_ > -2) return 1;
    }
    return 0;
}
