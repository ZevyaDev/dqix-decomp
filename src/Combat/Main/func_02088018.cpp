#include <globaldefs.h>

struct Struct_02088018 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int : 24;
    int blockChanceBuff_5b_0_ : 3;
};

// USA: CanChangeBlockChanceBuff_02088018
extern "C" ARM int CanChangeBlockChanceBuff_02088018(struct Struct_02088018* stats, int isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->blockChanceBuff_5b_0_ < 2) return 1;
    } else {
        if (stats->blockChanceBuff_5b_0_ > -2) return 1;
    }
    return 0;
}
