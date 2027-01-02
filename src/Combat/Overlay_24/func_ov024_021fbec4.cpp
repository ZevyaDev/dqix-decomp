#include <globaldefs.h>

struct TacticAI_ov024_021fbec4;
extern "C" void EvaluatePartyStatusAction_ov024_021fd954(TacticAI_ov024_021fbec4* tacticAI, int statusEffect);

// USA: EvaluateCurePoisonAction_ov024_021fbec4
extern "C" ARM void EvaluateCurePoisonAction_ov024_021fbec4(void* tacticAI, int arg1) {
    EvaluatePartyStatusAction_ov024_021fd954((TacticAI_ov024_021fbec4*)tacticAI, 2);
}
