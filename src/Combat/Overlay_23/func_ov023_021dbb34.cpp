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

// USA: func_ov023_021dbb34
extern "C" ARM void func_ov023_021dbb34(void* arg0, struct Struct_ov023_021dbb34* arg1) {
    if (arg0 == 0 || arg1 == 0) return;
    struct Struct_ov023_021dbb34_2* var0 = *(struct Struct_ov023_021dbb34_2**)arg0;
    if (var0 == 0) return;
    arg1->attack_0_ = (float)((var0->attackDefenseAndMPAbsorption_8_ << 22) >> 22);
    arg1->defense_4_ = (float)((var0->attackDefenseAndMPAbsorption_8_ << 12) >> 22);
    arg1->mpAbsorptionRate_8_ = (float)(unsigned int)((unsigned int)var0->attackDefenseAndMPAbsorption_8_ << 2 >> 22) / 10.0f;
    arg1->blockChance_c_ = (float)(unsigned int)var0->chances_c_.unknown_0_0_ / 10.0f;
    arg1->evasionChance_10_ = (float)(unsigned int)var0->chances_c_.unknown_1_2_ / 10.0f;
    arg1->critRate_14_ = 0;
    arg1->deftness_18_ = (float)((var0->deftnessAgilityAndMagicalMight_10_ << 22) >> 22);
    arg1->agility_1c_ = (float)((var0->deftnessAgilityAndMagicalMight_10_ << 12) >> 22);
    arg1->magicalMight_20_ = (float)((var0->deftnessAgilityAndMagicalMight_10_ << 2) >> 22);
    arg1->magicalMending_24_ = (float)((var0->magicalMendingMaxHPAndMaxMP_14_ << 22) >> 22);
    arg1->maxHP_28_ = (float)((var0->magicalMendingMaxHPAndMaxMP_14_ << 12) >> 22);
    arg1->maxMP_2c_ = (float)((var0->magicalMendingMaxHPAndMaxMP_14_ << 2) >> 22);
}
