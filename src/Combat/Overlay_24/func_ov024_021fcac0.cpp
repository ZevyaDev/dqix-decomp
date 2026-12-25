#include <globaldefs.h>

struct Struct_ov024_021fcac0 {
    char unknown_0_[0x18];
    int timedEffectFlags_18_;
};

struct Struct_ov024_021fc754_5 {
    char unknown_0_[0x138];
    struct Struct_ov024_021fcac0* pCurrentStats_138_;
};

// USA: HasRoughNTumble_ov024_021fcac0
extern "C" ARM int HasRoughNTumble_ov024_021fcac0(struct Struct_ov024_021fc754_5* combatant) {
    return (combatant->pCurrentStats_138_->timedEffectFlags_18_ & 0x400) != 0;
}
