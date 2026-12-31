#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include <GameState/GameState.h>

struct ActionDamageData_02079ee0 {
    unsigned int unknown_0_0_ : 8;
    unsigned int spread_1_0_ : 10;
    unsigned int unknown_2_2_ : 14;
    unsigned int unknown_4_0_ : 10;
    unsigned int minAmount_5_2_ : 10;
    unsigned int maxAmount_6_4_ : 10;
    unsigned int unknown_7_6_ : 2;
};
struct Struct_ov024_021f8938 {
    unsigned int unknown_0_;
    unsigned int unknown_4_0_ : 12;
    unsigned int minScalingStat_5_4_ : 10;
    unsigned int maxScalingStat_6_6_ : 10;
    unsigned int unknown_8_0_ : 14;
    unsigned int damageId_9_6_ : 8;
    unsigned int unknown_a_6_ : 10;
    unsigned int unknown_c_;
    unsigned int flags_10_;
    unsigned int unknown_14_;
    unsigned int unknown_18_0_ : 16;
    unsigned int statScalingKind_1a_0_ : 2;
    unsigned int unknown_1a_2_ : 14;
};
extern "C" ActionDamageData_02079ee0* FindActionDamageData_02079ee0(void*, int);

// USA: EstimateActionAmount_ov024_021f8938
extern "C" ARM void EstimateActionAmount_ov024_021f8938(void* tacticAI, float* outAverageAmount, float* outMinimumAmount, int candidate, Struct_ov024_021f8938* actionData, GameObject* member) {
    ActionTables_02108e10* actionTables = GetActionTables_020797dc();
    *outAverageAmount = 0;
    *outMinimumAmount = 0;
    ActionDamageData_02079ee0* damageData = FindActionDamageData_02079ee0(actionTables, actionData->damageId_9_6_);
    if (damageData) {
        if (actionData->statScalingKind_1a_0_ == 2) {
            int minScalingStat = actionData->minScalingStat_5_4_;
            int maxScalingStat = actionData->maxScalingStat_6_6_;
            float minAmount;
            float maxAmount;
            int isStatScaled = 0;
            minAmount = (float)damageData->minAmount_5_2_;
            maxAmount = (float)damageData->maxAmount_6_4_;
            float scalingStat;
            if (actionData->flags_10_ & 0x4000) {
                scalingStat = (float)(unsigned short)member->currentStats_->primaryStats.magicalMight;
                isStatScaled = 1;
            } else if (actionData->flags_10_ & 0x8000) {
                scalingStat = (float)(unsigned short)member->currentStats_->primaryStats.magicalMending;
                isStatScaled = 1;
            } else scalingStat = 0.5f * (minAmount + maxAmount);
            if (isStatScaled) {
                if (scalingStat <= minScalingStat) *outAverageAmount = minAmount;
                else if (scalingStat >= maxScalingStat) *outAverageAmount = maxAmount;
                else {
                    *outAverageAmount = (scalingStat - minScalingStat) * ((maxAmount - minAmount) / (maxScalingStat - minScalingStat));
                    *outAverageAmount += minAmount;
                }
                *outMinimumAmount = *outAverageAmount - (float)damageData->spread_1_0_;
            } else {
                *outAverageAmount = 0.5f * (maxAmount + minAmount);
                *outMinimumAmount = minAmount;
            }
        } else {
            *outAverageAmount = 0.5f * (damageData->minAmount_5_2_ + damageData->maxAmount_6_4_);
            *outMinimumAmount = (float)damageData->minAmount_5_2_;
        }
    } else {
        *outAverageAmount = 0;
        *outMinimumAmount = 0;
    }
    if (*outAverageAmount < 0) *outAverageAmount = 0;
    else if (*outAverageAmount >= 32767.0f) *outAverageAmount = 32767.0f;
    if (*outMinimumAmount < 0) *outMinimumAmount = 0;
    else if (*outMinimumAmount >= 32767.0f) *outMinimumAmount = 32767.0f;
}
