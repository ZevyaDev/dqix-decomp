#include <globaldefs.h>

struct Struct_ov024_021edc38 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021eda78_7 {
    char unknown_0_[0x138];
    struct Struct_ov024_021edc38* pCurrentStats_138_;
};

// USA: HasMistMe_ov024_021edc38
extern "C" ARM int HasMistMe_ov024_021edc38(struct Struct_ov024_021eda78_7* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x200000) != 0;
}
