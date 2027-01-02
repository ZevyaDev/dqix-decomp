#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov024_021da404 { unsigned int unknown_0_; unsigned int deftness_4_0_ : 10; };

// USA: CalculateDeftnessDamage_ov024_021da404
extern "C" ARM int CalculateDeftnessDamage_ov024_021da404(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
	int var0 = (unsigned int)actorIndex <= 3;
	if (!var0) {
		return baseDamage;
	}
	GameState* gameState = GameState::GetInstance();
	GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
	if (!partyMember) {
		return baseDamage;
	}
	struct Struct_ov024_021da404* memberData = (struct Struct_ov024_021da404*)func_02053c6c((unsigned char*)partyMember);
	if (memberData) {
		unsigned int deftness = memberData->deftness_4_0_;
		int deftnessDamage = (int)((float)deftness * 0.25f);
		baseDamage = deftnessDamage + baseDamage / 2;
	}
	return baseDamage;
}
