#include <globaldefs.h>

struct Struct_ov024_021edc68 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021eda78_9 {
    char unknown_0_[0x138];
    struct Struct_ov024_021edc68* pCurrentStats_138_;
};

// USA: HasRestorativeRainstorm_ov024_021edc68
extern "C" ARM int HasRestorativeRainstorm_ov024_021edc68(struct Struct_ov024_021eda78_9* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x80000000) != 0;
}
