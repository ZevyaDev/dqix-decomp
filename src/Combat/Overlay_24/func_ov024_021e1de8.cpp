#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
extern "C" int CanBecomeEnraged_02088e04(unsigned char* stats);
extern "C" void SetRage_02088e48(unsigned char* stats, unsigned char rageTurns);
extern "C" void SetEnemyHasNewRageTarget_020488ac(unsigned char* enemy, int hasNewRageTarget);
extern "C" void QueueRageAction_ov000_0215a908(void* battle, int enemyIndex);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021e1de8 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021e1de8_2 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; };
struct Struct_ov024_021e1de8_3 { char unknown_0_[0x28]; unsigned char minRageTurns_28_; unsigned char maxRageTurns_29_; };

// USA: func_ov024_021e1de8
extern "C" ARM void* func_ov024_021e1de8(struct Struct_ov024_021e1de8_2* arg0, short arg1, int arg2) {
	GameObject* var0 = GetEnemyByID_ov000_021536f8((int)arg0->pBattle_10_, arg2);
	if (!var0) return 0;
	struct Struct_ov024_021e1de8_3* var1 = *(struct Struct_ov024_021e1de8_3**)((char*)var0 + 0x148);
	if (!var1) return 0;
	if (CanBecomeEnraged_02088e04((unsigned char*)var0->currentStats_)) {
		int var2 = NextRandomBetween((struct Random*)arg0->pBattle_10_, var1->minRageTurns_28_, var1->maxRageTurns_29_);
		if (var2 > 0) {
			SetRage_02088e48((unsigned char*)var0->currentStats_, (unsigned char)var2);
			SetEnemyHasNewRageTarget_020488ac((unsigned char*)var0, 1);
			*(short*)((char*)var0->currentStats_ + 0x2e) = arg1;
			QueueRageAction_ov000_0215a908(arg0->pBattle_10_, arg2);
		}
	}
	void* var3 = GetNextActionResult_ov000_0215e958(arg0->pBattle_10_);
	if (!var3) return 0;
	struct Struct_ov024_021e1de8* var4 = (struct Struct_ov024_021e1de8*)((char*)arg0->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(arg0->pBattle_10_, var3, var0, 0, 0, 0, var4->isCriticalHit_0_7_ != 0);
	return var3;
}
