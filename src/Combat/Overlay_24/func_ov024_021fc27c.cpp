#include <globaldefs.h>

extern "C" int EvaluatePartyStatusAction_ov024_021fd954(void* tacticAI, int statusEffect);

// USA: EvaluateCureParalysisAction_ov024_021fc27c
extern "C" ARM int EvaluateCureParalysisAction_ov024_021fc27c(void* tacticAI, int arg1) {
    return EvaluatePartyStatusAction_ov024_021fd954(tacticAI, 3);
}
