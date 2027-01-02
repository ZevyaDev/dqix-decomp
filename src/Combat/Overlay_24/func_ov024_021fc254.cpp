#include <globaldefs.h>

extern "C" int TrySelectTacticOption_ov024_021fe698(char* tacticAI, int option);
extern "C" void EvaluateEnemyStatusAction_ov024_021fdf04(void* tacticAI, int statusEffect);

// USA: EvaluateDazzleAction_ov024_021fc254
extern "C" ARM void EvaluateDazzleAction_ov024_021fc254(char* tacticAI) {
	if (TrySelectTacticOption_ov024_021fe698(tacticAI, 1)) {
		EvaluateEnemyStatusAction_ov024_021fdf04(tacticAI, 5);
	}
}
