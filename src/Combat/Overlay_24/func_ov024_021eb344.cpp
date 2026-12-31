#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021fe970 {
    float minDamageRatio_0_;
    unsigned char unknown_4_;
};

struct Struct_ov024_021fe974 {
    unsigned char chanceBonus_0_;
    char unknown_1_[7];
};

extern Struct_ov024_021fe970 gDamageRatioChanceBonusTable_ov024_021fe970[9];
extern Struct_ov024_021fe974 data_ov024_021fe974[9];

static inline unsigned short inline_ov024_021dc700(GameObject* arg0) {
    return arg0->currentStats_->primaryStats.maxHP;
}

// USA: GetDamageRatioChanceBonus_ov024_021eb344
extern "C" ARM int GetDamageRatioChanceBonus_ov024_021eb344(void* arg0, int targetIndex, int damage) {
    GameObject* target = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), targetIndex);
    if (target == 0) return 0;
    if (damage <= 0) return 0;
    unsigned short maxHP = inline_ov024_021dc700(target);
    float damageRatio = (float)damage / (float)maxHP;
    for (int i = 0; i < 9; i++) {
        if (damageRatio >= gDamageRatioChanceBonusTable_ov024_021fe970[i].minDamageRatio_0_) return data_ov024_021fe974[i].chanceBonus_0_;
    }
    return 0;
}
