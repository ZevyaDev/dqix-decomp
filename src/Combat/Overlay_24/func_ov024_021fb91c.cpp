#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov024_021fb91c_4 {
    unsigned int unknown_0_;
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int unknown_8_0_ : 8;
    unsigned int targetSide_9_0_ : 2;
    unsigned int unknown_9_2_ : 22;
    unsigned int unknown_c_;
    unsigned int flags_10_;
    unsigned int unknown_14_0_ : 28;
    unsigned int targetScope_17_4_ : 4;
    unsigned int addedEffect_18_0_ : 5;
    unsigned int effectType_18_5_ : 7;
    unsigned int unknown_19_4_ : 20;
};
struct Struct_ov024_021fb91c_5 {
    float amount_0_;
    unsigned char unknown_4_, isEnemyTarget_5_, targetIndex_6_, chance_7_, kind_8_, unknown_9_;
    unsigned char unknown_a_[2];
};
struct ActionEffectList_ov024_021f6a1c {
    Struct_ov024_021fb91c_5 unknown_0_[16];
    int count_c0_;
    float unknown_c4_;
    ActionEffectList_ov024_021f6a1c() { memset(this, 0, sizeof(*this)); }
};
struct Struct_ov024_021fb91c_6 {
    unsigned char unknown_0_[0x3ec];
    int pCandidate_3ec_;
    Struct_ov024_021fb91c_4* pActionData_3f0_;
    unsigned char unknown_3f4_[5];
    unsigned char isHealNeeded_3f9_;
    unsigned char unknown_3fa_[2];
    ActionEffectList_ov024_021f6a1c* pEffects_3fc_;
    Struct_ov024_021fb91c_5 effect_400_;
    GameObject* pTarget_40c_;
    int targetIndex_410_;
};
struct Struct_ov024_021fb91c {
    unsigned char unknown_0_[0x8e18];
    unsigned char* pBattleSetup_8e18_;
};
struct Struct_ov024_021fb91c_2 {
    Struct_ov024_021fb91c* pBattle_0_;
    short memberIndex_4_;
    unsigned short unknown_6_;
    GameObject* pMember_8_;
    unsigned char unknown_c_[0x114 - 0xc];
    float memberHPRatio_114_[4];
    float hpRatioThreshold_124_;
    int lowestHPMemberIndex_128_;
    unsigned char unknown_12c_[0x25c - 0x12c];
    Struct_ov024_021fb91c_6 evaluation_25c_;
};
struct Struct_ov024_021fb91c_3 {
    PrimaryCombatStats unknown_0_;
    unsigned int statusFlags_14_;
    unsigned char unknown_18_[0x24 - 0x18];
    signed char tensionStage_24_;
};
struct Struct_ov024_021da670_6;
struct Struct_ov024_021dd028_5;
struct Struct_02010088;
extern "C" int func_02053c6c(unsigned char*);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char*, unsigned char);
extern "C" int IsDead_02010088(Struct_02010088*);
extern "C" int HasTension_ov024_021da998(Struct_ov024_021da670_6*);
extern "C" int HasSuperHighTension_ov024_021dd260(Struct_ov024_021dd028_5*);
extern "C" float GetTensionMultiplier_02074738(int, int);
extern "C" void AppendActionEffect_ov024_021f6a1c(ActionEffectList_ov024_021f6a1c*, void*);
extern "C" void EstimateActionAmount_ov024_021f8938(void*, float*, float*, int, void*, GameObject*);
extern "C" void CopyActionEffect_ov024_021f6a4c(void*, void*);
extern "C" void EvaluateActionAddedEffect_ov024_021fd858(void*);
extern "C" void RankCandidateAction_ov024_021f9874(void*, void*, int, int);

static inline unsigned int inline_ov024_021fb91c(GameObject* arg0) { return arg0->currentStats_->primaryStats.maxHP; }

// USA: EvaluateHealAction_ov024_021fb91c
extern "C" ARM void EvaluateHealAction_ov024_021fb91c(Struct_ov024_021fb91c_2* tacticAI) {
    Struct_ov024_021fb91c_4* actionData = tacticAI->evaluation_25c_.pActionData_3f0_;
    if (actionData->targetSide_9_0_ == 1) return;
    float hpRatioThreshold = tacticAI->hpRatioThreshold_124_;
    int isAnyHealNeeded = 1;
    if (tacticAI->memberHPRatio_114_[tacticAI->lowestHPMemberIndex_128_] >= hpRatioThreshold) isAnyHealNeeded = 0;
    if (!isAnyHealNeeded && actionData->addedEffect_18_0_ == 0) return;
    GameObject* member = tacticAI->pMember_8_;
    func_02053c6c((unsigned char*)member);
    GetActionTables_020797dc();
    int candidate = tacticAI->evaluation_25c_.pCandidate_3ec_;
    float averageAmount = 0;
    float minimumAmount = 0;
    EstimateActionAmount_ov024_021f8938(tacticAI, &averageAmount, &minimumAmount, candidate, tacticAI->evaluation_25c_.pActionData_3f0_, member);
    if (actionData->id_4_0_ == 0x21) {
        averageAmount = 999.0f;
        minimumAmount = 999.0f;
    }
    if ((actionData->flags_10_ & 0x2000) &&
        (HasTension_ov024_021da998((Struct_ov024_021da670_6*)member) ||
        HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)member))) {
        float tensionMultiplier = GetTensionMultiplier_02074738(((Struct_ov024_021fb91c_3*)member->currentStats_)->tensionStage_24_, 0);
        averageAmount *= tensionMultiplier;
        minimumAmount *= tensionMultiplier;
    }
    ActionEffectList_ov024_021f6a1c effects;
    memset(&effects, 0, sizeof(effects));
    for (int i = 0; i < 4; ++i) {
        if (!IsPartyMemberInBattle_020a35e0(tacticAI->pBattle_0_->pBattleSetup_8e18_, i)) continue;
        if (actionData->targetScope_17_4_ == 1 && i != tacticAI->memberIndex_4_) continue;
        if (actionData->targetScope_17_4_ == 8 && i == tacticAI->memberIndex_4_) continue;
        GameObject* target = GetCombatantByID((int)tacticAI->pBattle_0_, (short)i);
        if (!target) continue;
        if (IsDead_02010088((Struct_02010088*)target)) continue;
        tacticAI->evaluation_25c_.isHealNeeded_3f9_ = 1;
        if (tacticAI->memberHPRatio_114_[i] >= hpRatioThreshold) tacticAI->evaluation_25c_.isHealNeeded_3f9_ = 0;
        if (!tacticAI->evaluation_25c_.isHealNeeded_3f9_ && actionData->addedEffect_18_0_ == 0) continue;
        if ((actionData->flags_10_ & 0x400) && (((Struct_ov024_021fb91c_3*)target->currentStats_)->statusFlags_14_ & 0x200)) continue;
        float healAmount = averageAmount;
        int targetHP = target->currentStats_->primaryStats.currHP;
        int targetMaxHP = target->currentStats_->primaryStats.maxHP;
        if (actionData->id_4_0_ == 0x1fa) healAmount = 0.4f * (float)targetMaxHP;
        if (actionData->effectType_18_5_ == 14) {
            if ((float)targetHP / (float)targetMaxHP > 0.08f) continue;
            unsigned int memberMaxHP = inline_ov024_021fb91c(member);
            unsigned int memberHP = member->currentStats_->primaryStats.currHP;
            if (((float)memberHP - healAmount) / (float)memberMaxHP < 0.5f) continue;
            healAmount *= 0.3f;
        }
        targetMaxHP -= targetHP;
        if (healAmount > (float)targetMaxHP) healAmount = (float)targetMaxHP;
        Struct_ov024_021fb91c_6* evaluation = &tacticAI->evaluation_25c_;
        Struct_ov024_021fb91c_5 effect;
        effect.isEnemyTarget_5_ = 0;
        effect.chance_7_ = 100;
        effect.kind_8_ = 3;
        effect.amount_0_ = healAmount;
        effect.targetIndex_6_ = i;
        AppendActionEffect_ov024_021f6a1c(&effects, &effect);
        if (actionData->addedEffect_18_0_ != 0) {
            tacticAI->evaluation_25c_.pEffects_3fc_ = &effects;
            CopyActionEffect_ov024_021f6a4c(&evaluation->effect_400_, &effect);
            tacticAI->evaluation_25c_.pTarget_40c_ = target;
            tacticAI->evaluation_25c_.targetIndex_410_ = i;
            EvaluateActionAddedEffect_ov024_021fd858(tacticAI);
        }
        if (actionData->targetScope_17_4_ == 2 || actionData->targetScope_17_4_ == 1 || actionData->targetScope_17_4_ == 8) {
            RankCandidateAction_ov024_021f9874(tacticAI, &effects, 0, (unsigned char)target->obj3D_.unknown_4_);
            memset(&effects, 0, sizeof(effects));
        }
    }
    if (actionData->targetScope_17_4_ == 4 || actionData->targetScope_17_4_ == 3) {
        GetCombatantByID((int)tacticAI->pBattle_0_, 0);
        int targetIndex = (unsigned char)member->obj3D_.unknown_4_;
        if (actionData->targetScope_17_4_ == 3) targetIndex = 0xff;
        RankCandidateAction_ov024_021f9874(tacticAI, &effects, 0, targetIndex);
    }
}
