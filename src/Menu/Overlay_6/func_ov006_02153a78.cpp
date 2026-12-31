#include <globaldefs.h>

struct Struct_ov006_02153a78 {
    short unknown_0_[2];
    short firstIngredientId_4_;
    short secondIngredientId_6_;
    short thirdIngredientId_8_;
    unsigned short firstIngredientCount_a_0_ : 4;
    unsigned short secondIngredientCount_a_4_ : 4;
    unsigned short thirdIngredientCount_b_0_ : 4;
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

extern "C" ARM bool HasRecipeIngredientsForQuantity_ov006_02153a78(Struct_ov006_02153a78_2* recipeBook, int quantity)
{
    Struct_ov006_02153a78* recipe = recipeBook->pRecipe_10_;
    if (!recipe) return false;
    if (recipe->firstIngredientId_4_ > 0 && recipe->firstIngredientCount_a_0_ != 0) {
        if (recipeBook->firstIngredientItemIndex_14_ < 0) return false;
        if (recipeBook->firstIngredientListIndex_1a_ < 0) return false;
        if (recipe->firstIngredientCount_a_0_ * quantity > recipeBook->pItemCountLists_8_[recipeBook->firstIngredientListIndex_1a_][recipeBook->firstIngredientItemIndex_14_]) return false;
    }
    if (recipe->secondIngredientId_6_ > 0 && recipe->secondIngredientCount_a_4_ != 0) {
        if (recipeBook->secondIngredientItemIndex_16_ < 0) return false;
        if (recipeBook->secondIngredientListIndex_1b_ < 0) return false;
        if (recipe->secondIngredientCount_a_4_ * quantity > recipeBook->pItemCountLists_8_[recipeBook->secondIngredientListIndex_1b_][recipeBook->secondIngredientItemIndex_16_]) return false;
    }
    if (recipe->thirdIngredientId_8_ > 0 && recipe->thirdIngredientCount_b_0_ != 0) {
        if (recipeBook->thirdIngredientItemIndex_18_ < 0) return false;
        if (recipeBook->thirdIngredientListIndex_1c_ < 0) return false;
        if (recipe->thirdIngredientCount_b_0_ * quantity > recipeBook->pItemCountLists_8_[recipeBook->thirdIngredientListIndex_1c_][recipeBook->thirdIngredientItemIndex_18_]) return false;
    }
    return true;
}
