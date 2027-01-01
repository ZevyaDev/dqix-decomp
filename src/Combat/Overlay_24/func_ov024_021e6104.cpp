#include <globaldefs.h>
#include "GameState/GameState.h"

struct ActionResult_ov000_021584e8;
struct BattleAction_ov000_0215440c;
struct ActionTarget_ov000_021600f8;
struct Struct_ov024_021e6104_5 { int lowBits_0_; int highBits_4_; };

extern "C" int IsHPRecoveryWeaponEquipped_020850fc(unsigned char* memberData);
extern "C" struct ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);
extern "C" void* GetTargetResult_ov000_0215fff4(void* target, int index, int listIndex);
extern "C" short HealCombatant_ov000_0215a16c(void* battle, int combatantIndex, int amount, short* healedAmount);
extern "C" struct ActionResult_ov000_021584e8* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, struct Struct_ov024_021e6104_5* flags, int flagIndex);
extern "C" void SetActionResult_ov000_0215ccbc(
    int battle, struct ActionResult_ov000_021584e8* result, GameObject* combatant, short amount, short currHP, short currMP,
    struct Struct_ov024_021e6104_5 flags, unsigned char isCriticalHit);
extern "C" void AppendActorResult_ov000_0215fe84(void* actor, void* result, int listIndex);

struct BattleAction_ov000_0215440c { char unknown_0_[9]; unsigned char targetCount_9_; };
struct ActionTarget_ov000_021600f8 { char unknown_0_[0x18]; unsigned char unknown_18_; };
struct Struct_ov024_021e6104 { char unknown_0_[0xc]; short amount_c_; };
struct Struct_ov024_021e6104_2 {
#if defined(jpn)
 char unknown_0_[0x144];
#else
 char unknown1_0_[0x150];
#endif
 unsigned char* pPartyMemberData_150_; };
struct Struct_ov024_021e6104_3 { char unknown_0_[0x10]; int flags_10_; };
struct Struct_ov024_021e6104_4 {
    char unknown_0_[4];
    struct BattleAction_ov000_0215440c* pCurrentAction_4_;
    void* pActor_8_;
    char unknown_c_[4];
    void* pBattle_10_;
};

static inline short inline_ov000_021584e8_2(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.currMP; }

static inline unsigned short inline_ov000_021584e8(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.currHP; }

static inline unsigned short inline_ov024_021e6104(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.maxHP; }

static inline int inline_ov024_021ddf5c(int arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: HealActorWithHPRecoveryWeapon_ov024_021e6104
extern "C" ARM int HealActorWithHPRecoveryWeapon_ov024_021e6104(struct Struct_ov024_021e6104_4* actionRunner, int actorIndex, struct Struct_ov024_021e6104_3* actionData) {
    GameObject* actorMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), actorIndex);
    if (!actorMember) return 0;
    if ((actionData->flags_10_ & 0x400000) && inline_ov024_021ddf5c(actorIndex) && IsHPRecoveryWeaponEquipped_020850fc(((struct Struct_ov024_021e6104_2*)actorMember)->pPartyMemberData_150_)) {
        int totalDamage = 0;
        for (int i = 0; i < actionRunner->pCurrentAction_4_->targetCount_9_; i++) {
            struct ActionTarget_ov000_021600f8* target = GetActionTarget_ov000_021600f8(actionRunner->pCurrentAction_4_, i);
            if (!target) continue;
            for (int j = 0; j < target->unknown_18_; j++) {
                struct Struct_ov024_021e6104* targetResult = (struct Struct_ov024_021e6104*)GetTargetResult_ov000_0215fff4(target, j, 0);
                if (targetResult) totalDamage += targetResult->amount_c_;
            }
        }
        int healAmount = totalDamage >> 2;
        if (healAmount > 0 && inline_ov000_021584e8(actorMember) < inline_ov024_021e6104(actorMember)) {
            short healedAmount = 0;
            short currHP = HealCombatant_ov000_0215a16c(actionRunner->pBattle_10_, actorIndex, healAmount, &healedAmount);
            struct ActionResult_ov000_021584e8* actionResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
            if (!actionResult) return 0;
            AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x215);
            struct Struct_ov024_021e6104_5 resultFlags;
            resultFlags.lowBits_0_ = 0;
            resultFlags.highBits_4_ = 0;
            SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x25);
            SetActionResult_ov000_0215ccbc((int)actionRunner->pBattle_10_, actionResult, actorMember, -healedAmount, currHP,
                inline_ov000_021584e8_2(actorMember), resultFlags, 0);
            AppendActorResult_ov000_0215fe84(actionRunner->pActor_8_, actionResult, 3);
            ((unsigned char*)actionRunner->pBattle_10_)[0x8e02]++;
        }
    }
    return 0;
}
