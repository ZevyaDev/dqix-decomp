#include <globaldefs.h>

struct Struct_ov006_02153a78 {
    short unknown_0_[2];
    short unknown_4_;
    short unknown_6_;
    short unknown_8_;
    unsigned short unknown_a_0_ : 4;
    unsigned short unknown_a_4_ : 4;
    unsigned short unknown_b_0_ : 4;
    unsigned short unknown_b_4_ : 4;
};
struct Struct_ov006_02153a78_2 {
    char unknown_0_[8];
    unsigned char** pItemCountLists_8_;
    void* unknown_c_;
    Struct_ov006_02153a78* pRecipe_10_;
    short firstIngredientItemIndex_14_;
    short secondIngredientItemIndex_16_;
    short thirdIngredientItemIndex_18_;
    signed char firstIngredientListIndex_1a_;
    signed char secondIngredientListIndex_1b_;
    signed char thirdIngredientListIndex_1c_;
};

extern "C" ARM bool func_ov006_02153a78(Struct_ov006_02153a78_2* arg0, int arg1)
{
    Struct_ov006_02153a78* var0 = arg0->pRecipe_10_;
    if (!var0) return false;
    if (var0->unknown_4_ > 0 && var0->unknown_a_0_ != 0) {
        if (arg0->firstIngredientItemIndex_14_ < 0) return false;
        if (arg0->firstIngredientListIndex_1a_ < 0) return false;
        if (var0->unknown_a_0_ * arg1 > arg0->pItemCountLists_8_[arg0->firstIngredientListIndex_1a_][arg0->firstIngredientItemIndex_14_]) return false;
    }
    if (var0->unknown_6_ > 0 && var0->unknown_a_4_ != 0) {
        if (arg0->secondIngredientItemIndex_16_ < 0) return false;
        if (arg0->secondIngredientListIndex_1b_ < 0) return false;
        if (var0->unknown_a_4_ * arg1 > arg0->pItemCountLists_8_[arg0->secondIngredientListIndex_1b_][arg0->secondIngredientItemIndex_16_]) return false;
    }
    if (var0->unknown_8_ > 0 && var0->unknown_b_0_ != 0) {
        if (arg0->thirdIngredientItemIndex_18_ < 0) return false;
        if (arg0->thirdIngredientListIndex_1c_ < 0) return false;
        if (var0->unknown_b_0_ * arg1 > arg0->pItemCountLists_8_[arg0->thirdIngredientListIndex_1c_][arg0->thirdIngredientItemIndex_18_]) return false;
    }
    return true;
}
