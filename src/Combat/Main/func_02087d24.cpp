#include <globaldefs.h>

struct Struct_02087d24 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int : 18;
    int spellResistanceBuff_5a_2_ : 3;
};

// USA: CanChangeSpellResistanceBuff_02087d24
extern "C" ARM int CanChangeSpellResistanceBuff_02087d24(struct Struct_02087d24* stats, int isLowering) {
    if (stats->statusFlags_14_ & 1) return 0;
    if (isLowering == 0) {
        if (stats->spellResistanceBuff_5a_2_ < 2) return 1;
    } else {
        if (stats->spellResistanceBuff_5a_2_ > -2) return 1;
    }
    return 0;
}
