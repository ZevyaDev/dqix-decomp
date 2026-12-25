#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);

struct Struct_ov024_021eda78_6;
extern "C" int HasSchizofanic_ov024_021edc20(struct Struct_ov024_021eda78_6* combatant);

struct Struct_ov024_021eda78_7;
extern "C" int HasMistMe_ov024_021edc38(struct Struct_ov024_021eda78_7* combatant);

// USA: func_ov024_021f2548
extern "C" ARM int func_ov024_021f2548(int* arg0, short arg1, int arg2, int* arg3, short* arg4) {
	GameObject* var0 = GetEnemyByID_ov000_021536f8(*arg0, arg1);
	if (!var0) return 0;
	if (HasSchizofanic_ov024_021edc20((struct Struct_ov024_021eda78_6*)var0)) return 0;
	if (HasMistMe_ov024_021edc38((struct Struct_ov024_021eda78_7*)var0)) return 0;
	*arg4 = arg1;
	*arg3 = 1;
	return 1;
}
