#include <globaldefs.h>

struct Struct_02087a48 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int unknown_58_0_ : 3;
    int unknown_58_3_ : 3;
    int unknown_58_6_ : 3;
    int charmBuff_59_1_ : 3;
};

// USA: CanChangeCharmBuff_02087a48
extern "C" ARM int CanChangeCharmBuff_02087a48(struct Struct_02087a48* stats, int isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->charmBuff_59_1_ < 2) return 1;
    } else {
        if (stats->charmBuff_59_1_ > -2) return 1;
    }
    return 0;
}
