#include <globaldefs.h>

// USA: SetKrakPotRecipeList_ov006_0215373c
extern "C" ARM void SetKrakPotRecipeList_ov006_0215373c(void* recipeBook, int recipeList) {
    *(int*)((char*)recipeBook + 0x0) = recipeList;
}
