#include <globaldefs.h>

struct Struct_ov024_021e47dc {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_ov024_021e4604 {
    char unknown_0_[0x138];
    struct Struct_ov024_021e47dc* pCurrentStats_138_;
};

// USA: HasAlmaMater_ov024_021e47dc
extern "C" ARM int HasAlmaMater_ov024_021e47dc(struct Struct_ov024_021e4604* combatant) {
    return (combatant->pCurrentStats_138_->statusFlags_14_ & 0x400000) != 0;
}
