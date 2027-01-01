#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov006_021536e0 {
    int pRecipeList_0_, pItemIds_4_, pItemCounts_8_, pEntryCounts_c_, pRecipe_10_;
    unsigned char ingredientItemIndices_14_[6];
    unsigned char ingredientListIndices_1a_[3];
    int pRecipeStates_20_;
    short recipeStateCount_24_;
};

// USA: ResetKrakPotRecipeBook_ov006_021536e0
extern "C" ARM void ResetKrakPotRecipeBook_ov006_021536e0(struct Struct_ov006_021536e0* recipeBook) {
    recipeBook->pRecipeList_0_ = 0;
    recipeBook->pItemIds_4_ = 0;
    recipeBook->pItemCounts_8_ = 0;
    recipeBook->pEntryCounts_c_ = 0;
    recipeBook->pRecipe_10_ = 0;
    memset(recipeBook->ingredientItemIndices_14_, -1, 6);
    memset(recipeBook->ingredientListIndices_1a_, -1, 3);
    recipeBook->pRecipeStates_20_ = 0;
    recipeBook->recipeStateCount_24_ = 0;
}
