#if defined(jpn)
#define R(j,u) (j)
#define data_ov006_0215ffb4 data_ov006_02161318
#define data_ov006_0215ffc0 data_ov006_0216131b
#define data_ov006_0215ffc4 data_ov006_02161328
#define data_ov006_0215ffca data_ov006_02161336
#define data_ov006_0215ffe2 data_ov006_0216132e
#define data_ov006_0215fff4 data_ov006_02161346
#define func_ov006_021547c8 func_ov006_02155f30
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov006_021537d0 {
    short recipeId_0_;
    short resultItemId_2_;
    short unknown_4_[3];
    unsigned short firstIngredientCount_a_0_ : 4;
    unsigned short secondIngredientCount_a_4_ : 4;
    unsigned short thirdIngredientCount_b_0_ : 4;
    unsigned short unknown_b_4_ : 4;
    unsigned int unknown_c_0_ : 10;
    unsigned int unknown_d_2_ : 10;
    unsigned int category_e_4_ : 8;
    unsigned int unknown_f_4_ : 4;
    unsigned int unknown_10_0_ : 10;
    unsigned int unknown_11_2_ : 10;
    unsigned int unknown_12_4_ : 2;
    unsigned int unknown_12_6_ : 1;
    unsigned int unknown_12_7_ : 9;
};

struct Struct_02071d60;

extern "C" Struct_ov006_021537d0* FindAlchemyRecipe_02071d60(Struct_02071d60* recipeList, int recipeId);

struct Struct_ov005_0215840c_2 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
    unsigned int unknown_4_0_ : 10;
    unsigned int unknown_5_2_ : 10;
    unsigned int unknown_6_4_ : 10;
    unsigned int unknown_7_6_ : 2;
    unsigned int unknown_8_0_ : 10;
    unsigned int unknown_9_2_ : 22;
};

struct PrimaryCombatStats {
    unsigned short currHP;
    unsigned short currMP;
    unsigned short maxHP;
    unsigned short maxMP;
};

struct BaseCombatStats {
    char unknown_0_[0x2C];
    PrimaryCombatStats primaryStats;
};

class GameObject {
public:
    char unknown_0_[0x134];
    BaseCombatStats* unknown_134_;
    void* unknown_138_;
    char unknown_13c_[R(8, 0x14)];
    Struct_ov005_0215840c_2* unknown_150_;
};

class GameState {
public:
    static GameState* GetInstance();
    GameObject* GetProtagonist();
};

struct Struct_ov006_021537c8 {
    Struct_02071d60* unknown_0_;
};

// USA: CalculateAlchemyRecipeChance_ov006_02153f24
extern "C" ARM short CalculateAlchemyRecipeChance_ov006_02153f24(Struct_ov006_021537c8* recipeBook, short recipeId) {
    Struct_ov006_021537d0* recipe = FindAlchemyRecipe_02071d60(recipeBook->unknown_0_, recipeId);
    if (recipe == 0)
        return 0;
    short chance = 100;
    if (recipe->unknown_b_4_ != 0) {
        GameObject* protagonist = GameState::GetInstance()->GetProtagonist();
        if (protagonist != 0) {
            unsigned short statValue = 0;
            switch (recipe->unknown_b_4_) {
            case 1:
                statValue = protagonist->unknown_150_->unknown_0_0_;
                break;
            case 2:
                statValue = protagonist->unknown_150_->unknown_1_2_;
                break;
            case 3:
                statValue = protagonist->unknown_150_->unknown_2_4_;
                break;
            case 4:
                statValue = protagonist->unknown_150_->unknown_4_0_;
                break;
            case 5:
                statValue = protagonist->unknown_150_->unknown_5_2_;
                break;
            case 6:
                statValue = protagonist->unknown_150_->unknown_6_4_;
                break;
            case 7:
                statValue = protagonist->unknown_150_->unknown_8_0_;
                break;
            case 8:
                statValue = protagonist->unknown_134_->primaryStats.maxHP;
                break;
            case 9:
                statValue = protagonist->unknown_134_->primaryStats.maxMP;
                break;
            }
            unsigned int minChance = recipe->unknown_c_0_;
            unsigned int maxChance = recipe->unknown_d_2_;
            float chanceRange = maxChance - minChance;
            unsigned int statAtMinChance = recipe->unknown_10_0_;
            float statRange = recipe->unknown_11_2_ - statAtMinChance;
            chance = (int)(((float)statValue - statAtMinChance) * (chanceRange / statRange)) + minChance;
            if (chance > 100)
                chance = 100;
            else if (chance < 0)
                chance = 0;
            if (chance <= minChance)
                chance = minChance;
            if (maxChance <= chance)
                chance = maxChance;
        }
    }
    return chance;
}
