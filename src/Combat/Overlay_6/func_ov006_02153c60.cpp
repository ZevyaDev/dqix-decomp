#include <globaldefs.h>

// USA: SetKrakPotRecipeStates_ov006_02153c60
extern "C" ARM void SetKrakPotRecipeStates_ov006_02153c60(void* recipeBook, int recipeStates, unsigned short recipeCount) {
    *(int*)((char*)recipeBook + 0x20) = recipeStates;
    *(unsigned short*)((char*)recipeBook + 0x24) = recipeCount;
}
