#include <globaldefs.h>

struct Struct_02087954 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int unknown_58_0_ : 3;
    int unknown_58_3_ : 3;
    int agilityBuff_58_6_ : 3;
};

// USA: CanChangeAgilityBuff_02087954
extern "C" ARM int CanChangeAgilityBuff_02087954(struct Struct_02087954* stats, int isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->agilityBuff_58_6_ < 2) return 1;
    } else {
        if (stats->agilityBuff_58_6_ > -2) return 1;
    }
    return 0;
}
