#include <globaldefs.h>

struct Struct_ov024_021edc20 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021eda78_6 {
    char unknown_0_[0x138];
    struct Struct_ov024_021edc20* pCurrentStats_138_;
};

// USA: HasSchizofanic_ov024_021edc20
extern "C" ARM int HasSchizofanic_ov024_021edc20(struct Struct_ov024_021eda78_6* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x100000) != 0;
}
