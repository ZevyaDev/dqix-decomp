#include <globaldefs.h>

struct Struct_ov024_021fb460 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021fa7ec_7 {
    char unknown_0_[0x138];
    struct Struct_ov024_021fb460* pCurrentStats_138_;
};

// USA: HasSpellResistanceBuff_ov024_021fb460
extern "C" ARM int HasSpellResistanceBuff_ov024_021fb460(struct Struct_ov024_021fa7ec_7* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x10000) != 0;
}
