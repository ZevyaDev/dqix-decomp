#include <globaldefs.h>

struct Struct_ov024_021f273c {
    char unknown_0_[0x18];
    int timedEffectFlags_18_;
};

struct Struct_ov024_021f26fc {
    char unknown_0_[0x138];
    struct Struct_ov024_021f273c* pCurrentStats_138_;
};

// USA: HasHolyImpregnable_ov024_021f273c
extern "C" ARM int HasHolyImpregnable_ov024_021f273c(struct Struct_ov024_021f26fc* combatant) {
    return (combatant->pCurrentStats_138_->timedEffectFlags_18_ & 0x8) != 0;
}
