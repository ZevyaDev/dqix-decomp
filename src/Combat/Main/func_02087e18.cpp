#include <globaldefs.h>

struct Struct_02087e18 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int : 21;
    int breathResistanceBuff_5a_5_ : 3;
};

// USA: CanChangeBreathResistanceBuff_02087e18
extern "C" ARM int CanChangeBreathResistanceBuff_02087e18(Struct_02087e18* stats, unsigned char isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->breathResistanceBuff_5a_5_ < 2) return 1;
    } else {
        if (stats->breathResistanceBuff_5a_5_ > -2) return 1;
    }
    return 0;
}
