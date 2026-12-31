#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" int IsDoubleAttackWeaponEquipped_020850d0(unsigned char* memberData);
extern "C" int RollExtraAttack_ov000_021564cc(struct Random* battle, int attackerIndex);

struct Struct_ov024_021e8dc0 {
	char unknown_0_[0x10];
	struct Random* pBattle_10_;
	char unknown_14_[0x78 - 0x14];
	unsigned char hasExtraAttack_78_;
	unsigned char unknown_79_;
	unsigned char isMultiHit_7a_;
};

struct Struct_ov024_021e8dc0_2 {
	char unknown_0_[4];
	unsigned int actionId_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
	char unknown_8_[0x10 - 0x8];
	unsigned int flags_10_;
	char unknown_14_[0x1c - 0x14];
	unsigned int unknown_1c_0_ : 14;
	unsigned int unknown_1d_6_ : 5;
	unsigned int unknown_1e_3_ : 13;
};

struct Struct_ov024_021e8dc0_3 {
#if defined(jpn)
	char unknown_0_[0x144];
#else
	char unknown1_0_[0x150];
#endif
	unsigned char* pPartyMemberData_150_;
};

struct Struct_ov024_021e8dc0_4 {
	unsigned int isGroupAttack_0_0_ : 1;
	unsigned int isAllEnemiesAttack_0_1_ : 1;
	unsigned int unknown_0_2_ : 30;
};

struct Struct_ov024_021fe930 {
	short combatantIndices_0_[32];
};

extern struct Struct_ov024_021fe930 gInitialHitTargetIndices_ov024_021fe930;

static inline int inline_ov000_02169850(int arg0) {
	return arg0 >= 0 && arg0 <= 3;
}

// USA: RepeatTargetIndicesPerHit_ov024_021e8dc0
extern "C" ARM int RepeatTargetIndicesPerHit_ov024_021e8dc0(struct Struct_ov024_021e8dc0* actionRunner, int actorIndex, struct Struct_ov024_021e8dc0_2* actionData, short* targetIndices, int arg4) {
	struct Random* random = actionRunner->pBattle_10_;
	int hitCount = 1;
	switch (actionData->unknown_1d_6_) {
		case 1: hitCount = 2; break;
		case 2: hitCount = (int)NextRandomFloatBetween(random, 3.0f, 4.0f); break;
		case 6: hitCount = 4; break;
		case 9: hitCount = 5; break;
	}
	if (hitCount > 1) actionRunner->isMultiHit_7a_ = 1;
	if (inline_ov000_02169850(actorIndex)) {
		struct Struct_ov024_021e8dc0_3* partyMember = (struct Struct_ov024_021e8dc0_3*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), actorIndex);
		if (partyMember && (actionData->flags_10_ & 0x100000) && IsDoubleAttackWeaponEquipped_020850d0(partyMember->pPartyMemberData_150_)) {
			actionRunner->isMultiHit_7a_ = 1;
			hitCount *= 2;
		}
		if (actionData->actionId_4_0_ == 1) {
			struct Struct_ov024_021e8dc0_4* attackScopeFlags = (struct Struct_ov024_021e8dc0_4*)(partyMember->pPartyMemberData_150_ + 0x2f4);
			if (!attackScopeFlags) return hitCount;
			if (!attackScopeFlags->isAllEnemiesAttack_0_1_ && !attackScopeFlags->isGroupAttack_0_0_ && RollExtraAttack_ov000_021564cc(actionRunner->pBattle_10_, actorIndex)) {
				actionRunner->hasExtraAttack_78_ = 1;
				actionRunner->isMultiHit_7a_ = 1;
				hitCount++;
			}
		}
	}
	struct Struct_ov024_021fe930 hitTargetIndices = gInitialHitTargetIndices_ov024_021fe930;
	short hitTargetCount = 0;
	for (int i = 0; i < hitCount; i++) {
		for (int j = 0; j < arg4; j++) {
			hitTargetIndices.combatantIndices_0_[hitTargetCount++] = targetIndices[j];
		}
	}
	memcpy(targetIndices, &hitTargetIndices, hitTargetCount * 2);
	return hitTargetCount;
}
