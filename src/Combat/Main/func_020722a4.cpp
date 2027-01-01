#include <globaldefs.h>

struct Struct_02071ffc_5 {
    char unknown_0_[0x10];
    unsigned int statBoundsFlagsAndSubcategory_10_;
    int unknown_14_[2];
    struct Struct_02071ffc_5* pNext_1c_;
};

// USA: DropAlchemyRecipeListPagesWithoutMadeOrKnownRecipes_020722a4
extern "C" ARM void DropAlchemyRecipeListPagesWithoutMadeOrKnownRecipes_020722a4(struct Struct_02071ffc_5** firstRecipe, int pageSize) {
    int pageRecipeCount;
    int madeOrKnownCount;
    int keptPageCount;
    struct Struct_02071ffc_5* pageFirstRecipe;
    struct Struct_02071ffc_5* keptLastRecipe;
    struct Struct_02071ffc_5* firstPageLastRecipe;
    struct Struct_02071ffc_5* recipe;
    struct Struct_02071ffc_5* previousRecipe;

    if (pageSize <= 0) return;

    pageFirstRecipe = *firstRecipe;
    pageRecipeCount = 0;
    madeOrKnownCount = 0;
    keptPageCount = 0;
    keptLastRecipe = 0;
    firstPageLastRecipe = 0;
    recipe = pageFirstRecipe;

    while (recipe != 0) {
        if ((recipe->statBoundsFlagsAndSubcategory_10_ << 9) >> 31) madeOrKnownCount++;
        pageRecipeCount++;
        previousRecipe = recipe;
        recipe = recipe->pNext_1c_;
        if (pageRecipeCount == pageSize || recipe == 0) {
            if (madeOrKnownCount > 0) {
                keptPageCount++;
                if (keptLastRecipe != 0) keptLastRecipe->pNext_1c_ = pageFirstRecipe;
                else *firstRecipe = pageFirstRecipe;
                keptLastRecipe = previousRecipe;
            }
            pageRecipeCount = 0;
            madeOrKnownCount = 0;
            pageFirstRecipe = recipe;
            if (firstPageLastRecipe == 0) firstPageLastRecipe = previousRecipe;
        }
    }

    if (keptPageCount == 0) {
        if (firstPageLastRecipe != 0) firstPageLastRecipe->pNext_1c_ = 0;
    } else {
        if (keptLastRecipe != 0) keptLastRecipe->pNext_1c_ = 0;
    }
}
