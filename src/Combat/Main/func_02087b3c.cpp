#include <globaldefs.h>

struct Struct_02087b3c {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int unknown_58_0_ : 3;
    int unknown_58_3_ : 3;
    int unknown_58_6_ : 3;
    int unknown_59_1_ : 3;
    int magicalMightBuff_59_4_ : 3;
};

// USA: CanChangeMagicalMightBuff_02087b3c
extern "C" ARM int CanChangeMagicalMightBuff_02087b3c(struct Struct_02087b3c* stats, int isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->magicalMightBuff_59_4_ < 2) return 1;
    } else {
        if (stats->magicalMightBuff_59_4_ > -2) return 1;
    }
    return 0;
}
