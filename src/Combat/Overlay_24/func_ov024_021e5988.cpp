#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct BattleAction_ov000_0215440c;
struct ActionTarget_ov000_021600f8;
extern "C" struct ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);
extern "C" void* GetTargetResult_ov000_0215fff4(void* target, int index, int listIndex);
extern "C" short HealCombatant_ov000_0215a16c(void* battle, int combatantIndex, int amount, short* healedAmount);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResult_ov000_0215ccbc(void* battle, void* result, GameObject* combatant,
                            short amount, short currHP, short currMP, unsigned long long flags, unsigned char isCriticalHit);
extern "C" void AppendActorResult_ov000_0215fe84(void* actor, void* result, int listIndex);

struct Struct_ov024_021e5988_5 { char unknown_0_[0x18]; unsigned char resultCount_18_; };
struct Struct_ov024_021e5988_6 { char unknown_0_[0xc]; short amount_c_; };
struct Struct_ov024_021e5988 { char unknown_0_[0x22]; short currHP_22_; };
struct Struct_ov024_021e5988_2 { unsigned int id_0_0_ : 12; unsigned int unknown_1_4_ : 20; };
struct Struct_ov024_021e5988_3 { char unknown_0_[4]; struct Struct_ov024_021e5988_2 idWord_4_; };
struct Struct_0200fd38_2 { char unknown_0_[2]; short currMP_2_; };
struct Struct_ov024_021e5988_4 {
	char unknown_0_[4];
	struct BattleAction_ov000_0215440c* pCurrentAction_4_;
	struct Struct_ov024_021e5988* pActor_8_;
	struct Struct_ov024_021e5988_5* pTarget_c_;
	void* pBattle_10_;
};

static inline short inline_ov024_021e5988(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return ((struct Struct_0200fd38_2*)arg0->currentStats_)->currMP_2_; }

// USA: HealActorWithQuarterOfDamage_ov024_021e5988
extern "C" ARM void HealActorWithQuarterOfDamage_ov024_021e5988(struct Struct_ov024_021e5988_4* actionRunner, int actorIndex, struct Struct_ov024_021e5988_3* actionData) {
	struct Struct_ov024_021e5988_5* target;
	GameObject* actor = GetCombatantByID((int)actionRunner->pBattle_10_, actorIndex);
	if (!actor) return;
	target = actionRunner->pTarget_c_;
	if (actionData->idWord_4_.id_0_0_ == 0x91) {
		struct Struct_ov024_021e5988_5* firstTarget = (struct Struct_ov024_021e5988_5*)GetActionTarget_ov000_021600f8(actionRunner->pCurrentAction_4_, 0);
		if (firstTarget) target = firstTarget;
	}
	int healAmount = 0;
	int listIndex = 0;
	for (int i = 0; i < target->resultCount_18_; i++) {
		struct Struct_ov024_021e5988_6* targetResult = (struct Struct_ov024_021e5988_6*)GetTargetResult_ov000_0215fff4(target, i, listIndex);
		if (targetResult) healAmount += targetResult->amount_c_;
	}
	healAmount >>= 2;
	if (healAmount <= 0) return;
	short healedAmount = 0;
	short currHP = HealCombatant_ov000_0215a16c(actionRunner->pBattle_10_, actorIndex, healAmount, &healedAmount);
	actionRunner->pActor_8_->currHP_22_ = currHP;
	void* actionResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!actionResult) return;
	union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } resultFlags;
	resultFlags.unknown_0_ = 0;
	resultFlags.unknown_4_ = 0;
	SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x25);
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x215);
	SetActionResult_ov000_0215ccbc(actionRunner->pBattle_10_, actionResult, actor, -healAmount, currHP,
	                       inline_ov024_021e5988(actor), resultFlags.unknown1_0_, 0);
	AppendActorResult_ov000_0215fe84(actionRunner->pActor_8_, actionResult, 2);
	((unsigned char*)actionRunner->pBattle_10_)[0x8e02]++;
}
