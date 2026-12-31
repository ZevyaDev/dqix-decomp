#include <globaldefs.h>

struct Struct_ov024_021df704 {
    char unknown_0_[0x18];
    int timedEffectFlags_18_;
};

struct Struct_ov024_021df454_7 {
    char unknown_0_[0x138];
    struct Struct_ov024_021df704* pCurrentStats_138_;
};

// USA: HasEerieLight_ov024_021df704
extern "C" ARM int HasEerieLight_ov024_021df704(struct Struct_ov024_021df454_7* combatant) {
    return (combatant->pCurrentStats_138_->timedEffectFlags_18_ & 0x10) != 0;
}
