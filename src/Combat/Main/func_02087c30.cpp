#include <globaldefs.h>

struct Struct_02087c30 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int unknown_58_0_ : 3;
    int unknown_58_3_ : 3;
    int unknown_58_6_ : 3;
    int unknown_59_1_ : 3;
    int unknown_59_4_ : 3;
    int magicalMendingBuff_59_7_ : 3;
};

// USA: CanChangeMagicalMendingBuff_02087c30
extern "C" ARM int CanChangeMagicalMendingBuff_02087c30(Struct_02087c30* stats, unsigned char isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->magicalMendingBuff_59_7_ < 2) return 1;
    } else {
        if (stats->magicalMendingBuff_59_7_ > -2) return 1;
    }
    return 0;
}
