#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021f8bd8 {
    int unknown_0_;
    unsigned int unknown_4_0_ : 12;
    unsigned int minScalingStat_5_4_ : 10;
    unsigned int maxScalingStat_6_6_ : 10;
    char unknown_8_[8];
    unsigned int flags_10_;
    unsigned int unknown_14_0_ : 7;
    unsigned int minHitChance_14_7_ : 7;
    unsigned int maxHitChance_15_6_ : 7;
    unsigned int unknown_16_5_ : 11;
    unsigned int unknown_18_0_ : 16;
    unsigned int statScalingKind_1a_0_ : 2;
    unsigned int unknown_1a_2_ : 14;
};

// USA: EstimateActionHitChance_ov024_021f8bd8
extern "C" ARM void EstimateActionHitChance_ov024_021f8bd8(void* tacticAI, float* outHitChance, GameObject* member, Struct_ov024_021f8bd8* actionData) {
    unsigned short magicalMight = member->currentStats_->primaryStats.magicalMight;
    unsigned short magicalMending = member->currentStats_->primaryStats.magicalMending;
    float hitChance = 100.0f;
    if (actionData->statScalingKind_1a_0_ == 1) {
        if (actionData->flags_10_ & 0x4000) {
            if (magicalMight <= actionData->minScalingStat_5_4_) {
                hitChance = actionData->minHitChance_14_7_;
            } else if (magicalMight >= actionData->maxScalingStat_6_6_) {
                hitChance = actionData->maxHitChance_15_6_;
            } else {
                hitChance = (unsigned int)(int)((float)(magicalMight - actionData->minScalingStat_5_4_) * ((float)(actionData->maxHitChance_15_6_ - actionData->minHitChance_14_7_) / (float)(actionData->maxScalingStat_6_6_ - actionData->minScalingStat_5_4_))) + actionData->minHitChance_14_7_;
            }
        } else if (actionData->flags_10_ & 0x8000) {
            if (magicalMending <= actionData->minScalingStat_5_4_) {
                hitChance = actionData->minHitChance_14_7_;
            } else if (magicalMending >= actionData->maxScalingStat_6_6_) {
                hitChance = actionData->maxHitChance_15_6_;
            } else {
                hitChance = (unsigned int)(int)((float)(magicalMending - actionData->minScalingStat_5_4_) * ((float)(actionData->maxHitChance_15_6_ - actionData->minHitChance_14_7_) / (float)(actionData->maxScalingStat_6_6_ - actionData->minScalingStat_5_4_))) + actionData->minHitChance_14_7_;
            }
        }
    }
    *outHitChance = hitChance;
}
