#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"
struct Struct_ov024_021db3a4;
struct Struct_ov024_021db3a4_3;
extern "C" void* GetParty_02010828(GameState*);
struct Party_02048150;
extern "C" int IsInParty_02086ef0(Party_02048150*, int);
extern "C" float GetHPRatio_ov024_021db358(GameObject*);
extern "C" void IncrementQuestBattleCounter_ov000_0215a8d4(unsigned char*, int);
extern "C" short HealCombatant_ov000_0215a16c(void*, int, int, short*);
extern "C" unsigned short SelectActionOutcomeMessage_ov024_021e9b24(Struct_ov024_021db3a4*, int, Struct_ov024_021db3a4_3*, int);
extern "C" unsigned long long ApplyActionAddedEffect_ov024_021e4b14(Struct_ov024_021db3a4*, short, int, Struct_ov024_021db3a4_3*, int);
extern "C" void* GetNextActionResult_ov000_0215e958(void*);
extern "C" void AddActionResultMessage_ov000_0215a88c(void*, void*, int);
extern "C" void SetActionResultFlag_ov000_02159eac(void*, void*, int);
extern "C" void SetActionResult_ov000_0215ccbc(void*, void*, GameObject*, short, short, short, unsigned long long, unsigned char);
struct Struct_ov024_021db3a4_4 { char unknown_0_[0x1c]; unsigned char unknown_1c_0_:7; unsigned char isCriticalHit_1c_7_:1; };
struct Struct_ov024_021db3a4 { char unknown_0_[0xc]; Struct_ov024_021db3a4_4* pTarget_c_; void* pBattle_10_; int successCount_14_; };
struct Struct_ov024_021db3a4_2 { unsigned int id_0_0_:12; unsigned int unknown_1_4_:20; };
struct Struct_ov024_021db3a4_3 { char unknown_0_[4]; Struct_ov024_021db3a4_2 idWord_4_; };
// USA: ApplyHealEffect_ov024_021db3a4
extern "C" ARM void* ApplyHealEffect_ov024_021db3a4(Struct_ov024_021db3a4* actionRunner, short actorIndex, int targetIndex, Struct_ov024_021db3a4_3* actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    unsigned short actionId = actionData->idWord_4_.id_0_0_;
    if (actionId == 0x21 || actionId == 0x310) amount = target->currentStats_->primaryStats.maxHP;
    void* party = GetParty_02010828(GameState::GetInstance());
    if (actionData->idWord_4_.id_0_0_ == 0x20 && IsInParty_02086ef0((Party_02048150*)party, actorIndex) && GetHPRatio_ov024_021db358(target) <= 0.08f && arg6 && amount > 0)
        IncrementQuestBattleCounter_ov000_0215a8d4((unsigned char*)actionRunner->pBattle_10_, 7);
    short healedAmount = 0;
    short currHP = HealCombatant_ov000_0215a16c(actionRunner->pBattle_10_, targetIndex, amount, &healedAmount);
    int var5 = 0;
    if (healedAmount <= 0) var5 = 1;
    unsigned short messageId = SelectActionOutcomeMessage_ov024_021e9b24(actionRunner, targetIndex, actionData, var5);
    union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } var7;
    var7.unknown_0_ = 0;
    var7.unknown_4_ = 0;
    var7.unknown1_0_ = ApplyActionAddedEffect_ov024_021e4b14(actionRunner, actorIndex, targetIndex, actionData, amount);
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    if (healedAmount > 0) actionRunner->successCount_14_++;
    else if (var7.unknown1_0_ != 0) actionRunner->successCount_14_++;
    if (var5) {
        if (var7.unknown1_0_ == 0) AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
        else AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, 0);
    } else {
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &var7, 0x25);
        AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    }
    unsigned short currMP = target->currentStats_->primaryStats.currMP;
    unsigned char var10;
    if (actionRunner->pTarget_c_->isCriticalHit_1c_7_) var10 = 1; else var10 = 0;
    SetActionResult_ov000_0215ccbc(actionRunner->pBattle_10_, result, target, -healedAmount, currHP, currMP, var7.unknown1_0_, var10);
    return result;
}
