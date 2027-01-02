#include <globaldefs.h>

struct Struct_ov024_021fbefc {
    char unknown_0_[0xc];
    int estimatedAttackCount_c_;
};

extern "C" void EvaluatePartyStatusAction_ov024_021fd954(struct Struct_ov024_021fbefc* tacticAI, int statusEffect);

// USA: EvaluateWakeUpAction_ov024_021fbefc
extern "C" ARM void EvaluateWakeUpAction_ov024_021fbefc(struct Struct_ov024_021fbefc* tacticAI) {
    if (tacticAI->estimatedAttackCount_c_ >= 3) {
        EvaluatePartyStatusAction_ov024_021fd954(tacticAI, 4);
    }
}
