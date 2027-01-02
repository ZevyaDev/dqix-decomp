#include <globaldefs.h>

struct Struct_ov023_021dbb34_2 {
    int unknown_0_;
    int unknown_4_;
    int attackDefenseAndMPAbsorption_8_;
    struct {
        unsigned int unknown_0_0_ : 10;
        unsigned int unknown_1_2_ : 10;
        unsigned int unknown_2_4_ : 12;
    } chances_c_;
    int deftnessAgilityAndMagicalMight_10_;
    int magicalMendingMaxHPAndMaxMP_14_;
};

struct Struct_ov023_021dbb34 {
    float attack_0_, defense_4_, mpAbsorptionRate_8_, blockChance_c_, evasionChance_10_, critRate_14_, deftness_18_, agility_1c_, magicalMight_20_, magicalMending_24_, maxHP_28_, maxMP_2c_;
};

// USA: GetEquipItemStats_ov023_021dbb34
extern "C" ARM void GetEquipItemStats_ov023_021dbb34(void* itemData, struct Struct_ov023_021dbb34* itemStats) {
    if (itemData == 0 || itemStats == 0) return;
    struct Struct_ov023_021dbb34_2* equipData = *(struct Struct_ov023_021dbb34_2**)itemData;
    if (equipData == 0) return;
    itemStats->attack_0_ = (float)((equipData->attackDefenseAndMPAbsorption_8_ << 22) >> 22);
    itemStats->defense_4_ = (float)((equipData->attackDefenseAndMPAbsorption_8_ << 12) >> 22);
    itemStats->mpAbsorptionRate_8_ = (float)(unsigned int)((unsigned int)equipData->attackDefenseAndMPAbsorption_8_ << 2 >> 22) / 10.0f;
    itemStats->blockChance_c_ = (float)(unsigned int)equipData->chances_c_.unknown_0_0_ / 10.0f;
    itemStats->evasionChance_10_ = (float)(unsigned int)equipData->chances_c_.unknown_1_2_ / 10.0f;
    itemStats->critRate_14_ = 0;
    itemStats->deftness_18_ = (float)((equipData->deftnessAgilityAndMagicalMight_10_ << 22) >> 22);
    itemStats->agility_1c_ = (float)((equipData->deftnessAgilityAndMagicalMight_10_ << 12) >> 22);
    itemStats->magicalMight_20_ = (float)((equipData->deftnessAgilityAndMagicalMight_10_ << 2) >> 22);
    itemStats->magicalMending_24_ = (float)((equipData->magicalMendingMaxHPAndMaxMP_14_ << 22) >> 22);
    itemStats->maxHP_28_ = (float)((equipData->magicalMendingMaxHPAndMaxMP_14_ << 12) >> 22);
    itemStats->maxMP_2c_ = (float)((equipData->magicalMendingMaxHPAndMaxMP_14_ << 2) >> 22);
}
