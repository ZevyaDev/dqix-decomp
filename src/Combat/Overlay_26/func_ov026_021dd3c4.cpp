#include <globaldefs.h>

struct Struct_ov026_021dd3c4 {
    char unknown_0_[0x18];
    int timedEffectFlags_18_;
};

struct Struct_ov026_021d8ba0_10 {
    char unknown_0_[0x138];
    struct Struct_ov026_021dd3c4* pCurrentStats_138_;
};

// USA: HasLeftBattle_ov026_021dd3c4
extern "C" ARM int HasLeftBattle_ov026_021dd3c4(struct Struct_ov026_021d8ba0_10* combatant) {
    return (combatant->pCurrentStats_138_->timedEffectFlags_18_ & 0x2000) != 0;
}
