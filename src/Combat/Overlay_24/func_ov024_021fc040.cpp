#include <globaldefs.h>

extern "C" int TrySelectTacticOption_ov024_021fe698(char* tacticAI, int option);
extern "C" void EvaluateEnemyStatusAction_ov024_021fdf04(void* tacticAI, int statusEffect);

// USA: EvaluateDeathAction_ov024_021fc040
extern "C" ARM void EvaluateDeathAction_ov024_021fc040(char* tacticAI) {
	if (TrySelectTacticOption_ov024_021fe698(tacticAI, 4)) {
		EvaluateEnemyStatusAction_ov024_021fdf04(tacticAI, 9);
	}
}
