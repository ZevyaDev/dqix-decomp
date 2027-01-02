#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);

struct Struct_ov024_021eda78_2;
extern "C" int HasBackAtchaStance_ov024_021edca4(struct Struct_ov024_021eda78_2* combatant);

struct Struct_ov024_021eda78;
extern "C" int HasCounterWaitStance_ov024_021edc80(struct Struct_ov024_021eda78* combatant);

// USA: SelectSelfTarget_ov024_021f26a8
extern "C" ARM int SelectSelfTarget_ov024_021f26a8(int* targetSelector, short actorIndex, int actionData, int* count, short* targetIndices) {
	GameObject* actor = GetEnemyByID_ov000_021536f8(*targetSelector, actorIndex);
	if (!actor) return 0;
	if (HasBackAtchaStance_ov024_021edca4((struct Struct_ov024_021eda78_2*)actor)) return 0;
	if (HasCounterWaitStance_ov024_021edc80((struct Struct_ov024_021eda78*)actor)) return 0;
	*targetIndices = actorIndex;
	*count = 1;
	return 1;
}
