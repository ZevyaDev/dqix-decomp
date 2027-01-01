#include <globaldefs.h>
#include "Combat/Main/CombatCalculations.h"

struct Struct_ov024_021f6a88_2 {
	char unknown_0_[0xa];
	unsigned short unknown_a_0_:7;
	unsigned short kind_a_7_:4;
	unsigned short unknown_b_3_:5;
};

struct Struct_ov024_021f6a88 {
	char unknown_0_[8];
	struct Struct_ov024_021f6a88_2* pMonsterData_8_;
	char unknown_c_[0x14-0xc];
	float averageBaseDamage_14_;
	float minimumBaseDamage_18_;
	float averageDamage_1c_;
	float minimumDamage_20_;
};

// USA: ApplyDragonDamageModifier_ov024_021f6a88
extern "C" ARM int ApplyDragonDamageModifier_ov024_021f6a88(struct Struct_ov024_021f6a88* damageEstimate) {
	struct Struct_ov024_021f6a88_2* monsterData = damageEstimate->pMonsterData_8_;
	if (monsterData != NULL) {
		if (monsterData->kind_a_7_ == 2) {
			damageEstimate->averageDamage_1c_ = (float)RoundUp(damageEstimate->averageBaseDamage_14_ * 1.5f);
			damageEstimate->minimumDamage_20_ = (float)RoundUp(damageEstimate->minimumBaseDamage_18_ * 1.5f);
		}
	}
	return 1;
}
