#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
struct Struct_ov024_021f26fc;
extern "C" int HasHolyImpregnable_ov024_021f273c(struct Struct_ov024_021f26fc* combatant);

struct Struct_ov024_021f26fc_2 { int pBattle_0_; };

// USA: func_ov024_021f26fc
extern "C" ARM int func_ov024_021f26fc(struct Struct_ov024_021f26fc_2* arg0, int arg1, int arg2, int* arg3, short* arg4) {
	GameObject* var0 = GetEnemyByID_ov000_021536f8(arg0->pBattle_0_, arg1);
	if (!var0) return 0;
	int var1;
	if (HasHolyImpregnable_ov024_021f273c((struct Struct_ov024_021f26fc*)var0)) {
		var1 = 0;
	} else {
		var1 = 1;
		*arg4 = (short)arg1;
		*arg3 = var1;
	}
	return var1;
}
