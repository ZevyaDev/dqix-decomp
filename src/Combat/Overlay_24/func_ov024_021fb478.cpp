#include <globaldefs.h>

struct Struct_ov024_021fb478 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021fa7ec_8 {
    char unknown_0_[0x138];
    struct Struct_ov024_021fb478* pCurrentStats_138_;
};

// USA: HasBreathResistanceBuff_ov024_021fb478
extern "C" ARM int HasBreathResistanceBuff_ov024_021fb478(struct Struct_ov024_021fa7ec_8* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x20000) != 0;
}
