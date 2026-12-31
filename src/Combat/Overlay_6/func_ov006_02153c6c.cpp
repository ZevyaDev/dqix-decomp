#include <globaldefs.h>

struct Struct_ov006_02153c6c {
    short recipeId_0_;
    short unknown_2_;
};

struct Struct_ov006_02153c6c_2 {
    unsigned char unknown_0_[0x20];
    struct Struct_ov006_02153c6c* pRecipeStates_20_;
    unsigned short recipeStateCount_24_;
};

// USA: FindKrakPotRecipeState_ov006_02153c6c
extern "C" ARM struct Struct_ov006_02153c6c* FindKrakPotRecipeState_ov006_02153c6c(struct Struct_ov006_02153c6c_2* recipeBook, int recipeId) {
    if (recipeId < 0) return 0;
    unsigned short recipeStateCount = recipeBook->recipeStateCount_24_;
    for (unsigned short i = 0; i < recipeStateCount; i++) {
        struct Struct_ov006_02153c6c* recipeStates = recipeBook->pRecipeStates_20_;
        short stateRecipeId = recipeStates[i].recipeId_0_;
        if (stateRecipeId == recipeId) return &recipeStates[i];
    }
    return 0;
}
