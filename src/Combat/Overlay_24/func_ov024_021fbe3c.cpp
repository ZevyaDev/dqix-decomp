#include <globaldefs.h>

extern "C" int TrySelectTacticOption_ov024_021fe698(char* tacticAI, int option);
extern "C" int EvaluateEnemyStatusAction_ov024_021fdf04(void* tacticAI, int statusEffect);
extern "C" int EvaluatePartyStatusAction_ov024_021fd954(void* tacticAI, int statusEffect);

struct Struct_ov024_021fbe3c { unsigned int unknown_0_0_ : 8; unsigned int targetSide_1_0_ : 2; };

// USA: EvaluateAgilityBuffAction_ov024_021fbe3c
extern "C" ARM int EvaluateAgilityBuffAction_ov024_021fbe3c(void* tacticAI) {
	void* actionData = *(void**)((char*)tacticAI + 0x64c);
	struct Struct_ov024_021fbe3c* targetSideWord = (struct Struct_ov024_021fbe3c*)((char*)actionData + 8);
	int isOptionSelected;
	if (targetSideWord->targetSide_1_0_ == 1) {
		isOptionSelected = TrySelectTacticOption_ov024_021fe698((char*)tacticAI, 3);
		if (!isOptionSelected) {
			return isOptionSelected;
		}
		isOptionSelected = TrySelectTacticOption_ov024_021fe698((char*)tacticAI, 0xf);
		if (!isOptionSelected) {
			return isOptionSelected;
		}
		return EvaluateEnemyStatusAction_ov024_021fdf04(tacticAI, 0x13);
	} else {
		isOptionSelected = TrySelectTacticOption_ov024_021fe698((char*)tacticAI, 3);
		if (!isOptionSelected) {
			return isOptionSelected;
		}
		isOptionSelected = TrySelectTacticOption_ov024_021fe698((char*)tacticAI, 7);
		if (!isOptionSelected) {
			return isOptionSelected;
		}
		return EvaluatePartyStatusAction_ov024_021fd954(tacticAI, 0x13);
	}
}
