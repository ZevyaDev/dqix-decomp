#include <globaldefs.h>

extern "C" void EvaluateHealAction_ov024_021fb91c(void* tacticAI);

// USA: EvaluateHPathyAction_ov024_021fbff8
extern "C" ARM void EvaluateHPathyAction_ov024_021fbff8(void* tacticAI) {
    EvaluateHealAction_ov024_021fb91c(tacticAI);
}
