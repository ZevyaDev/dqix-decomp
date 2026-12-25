#include <globaldefs.h>

struct Struct_ov024_021edc08 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021eda78_5 {
    char unknown_0_[0x138];
    struct Struct_ov024_021edc08* pCurrentStats_138_;
};

// USA: HasReverseCycle_ov024_021edc08
extern "C" ARM int HasReverseCycle_ov024_021edc08(struct Struct_ov024_021eda78_5* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x4000000) != 0;
}
