#include <globaldefs.h>

struct Struct_ov024_021edc50 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021eda78_8 {
    char unknown_0_[0x138];
    struct Struct_ov024_021edc50* pCurrentStats_138_;
};

// USA: HasFocusPocus_ov024_021edc50
extern "C" ARM int HasFocusPocus_ov024_021edc50(struct Struct_ov024_021eda78_8* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x40000000) != 0;
}
