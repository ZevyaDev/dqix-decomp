#include <globaldefs.h>

struct Struct_ov024_021fb430 {
    char unknown_0_[0x18];
    int timedEffectFlags_18_;
};

struct Struct_ov024_021fa7ec_5 {
    char unknown_0_[0x138];
    struct Struct_ov024_021fb430* pCurrentStats_138_;
};

// USA: HasFireBarrier_ov024_021fb430
extern "C" ARM int HasFireBarrier_ov024_021fb430(struct Struct_ov024_021fa7ec_5* combatant) {
    return (combatant->pCurrentStats_138_->timedEffectFlags_18_ & 0x2) != 0;
}
