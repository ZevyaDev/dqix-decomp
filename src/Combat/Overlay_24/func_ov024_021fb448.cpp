#include <globaldefs.h>

struct Struct_ov024_021fb448 {
    char unknown_0_[0x18];
    int timedEffectFlags_18_;
};

struct Struct_ov024_021fa7ec_6 {
    char unknown_0_[0x138];
    struct Struct_ov024_021fb448* pCurrentStats_138_;
};

// USA: HasIceBarrier_ov024_021fb448
extern "C" ARM int HasIceBarrier_ov024_021fb448(struct Struct_ov024_021fa7ec_6* combatant) {
    return (combatant->pCurrentStats_138_->timedEffectFlags_18_ & 0x4) != 0;
}
