#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov006_02158d50 {
    char unknown_0_[0x1c];
    struct Struct_ov006_02158d50* pNext_1c_;
};

struct Struct_ov006_02158d50_2 {
    char unknown_0_[R(0x24, 0x2c)];
    struct Struct_ov006_02158d50* pFirstRecipe_2c_;
};

// USA: GetKrakPotPageFirstRecipe_ov006_02158d50
extern "C" ARM struct Struct_ov006_02158d50* GetKrakPotPageFirstRecipe_ov006_02158d50(struct Struct_ov006_02158d50_2* menu, short page) {
    struct Struct_ov006_02158d50* recipe = menu->pFirstRecipe_2c_;
    struct Struct_ov006_02158d50* pageFirstRecipe = recipe;
    short firstRecipeIndex = page << 4;
    short recipeIndex = 0;
    while (recipe) {
        if (recipeIndex == firstRecipeIndex) {
            pageFirstRecipe = recipe;
            break;
        }
        recipeIndex++;
        recipe = recipe->pNext_1c_;
    }
    return pageFirstRecipe;
}
