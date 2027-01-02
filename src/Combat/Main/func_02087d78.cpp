#include <globaldefs.h>

struct Struct_02087d78 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int : 18;
    int spellResistanceBuff_5a_2_ : 3;
};

extern "C" void ClearSpellResistanceBuff_02087df0(void* stats);

// USA: ChangeSpellResistanceBuff_02087d78
extern "C" ARM int ChangeSpellResistanceBuff_02087d78(struct Struct_02087d78* stats, int stages) {
    int spellResistanceBuff = stats->spellResistanceBuff_5a_2_ + stages;
    if (spellResistanceBuff > 2) spellResistanceBuff = 2;
    if (spellResistanceBuff < -2) spellResistanceBuff = -2;
    if (spellResistanceBuff == 0) {
        ClearSpellResistanceBuff_02087df0(stats);
        return 0;
    }
    stats->spellResistanceBuff_5a_2_ = spellResistanceBuff;
    *((unsigned char*)stats + 0x74) = 5;
    *((unsigned char*)stats + 0x97) = 0;
    stats->statusFlags_14_ |= 0x10000;
    return stats->spellResistanceBuff_5a_2_;
}
