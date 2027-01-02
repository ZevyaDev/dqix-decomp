#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
struct Struct_ov024_021dd028_5;
extern "C" int HasSuperHighTension_ov024_021dd260(struct Struct_ov024_021dd028_5* combatant);

struct Struct_ov024_021f3524 { int pBattle_0_; };

// USA: SelectSelfTarget_ov024_021f3524
extern "C" ARM int SelectSelfTarget_ov024_021f3524(struct Struct_ov024_021f3524* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
	GameObject* actor = GetEnemyByID_ov000_021536f8(targetSelector->pBattle_0_, actorIndex);
	if (!actor) return 0;
	int var1;
	if (HasSuperHighTension_ov024_021dd260((struct Struct_ov024_021dd028_5*)actor)) {
		var1 = 0;
	} else {
		var1 = 1;
		*count = var1;
		*targetIndices = (short)actorIndex;
	}
	return var1;
}
