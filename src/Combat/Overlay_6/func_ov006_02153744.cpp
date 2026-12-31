#include <globaldefs.h>

struct Struct_02071d60;
struct Struct_02071d60_2;
extern "C" Struct_02071d60_2* FindAlchemyRecipe_02071d60(Struct_02071d60* recipeList, int recipeId);

struct Struct_ov006_02153744 {
    short recipeId_0_;
    unsigned short unknown_2_0_ : 1;
    unsigned short unknown_2_1_ : 1;
    unsigned short : 14;
};

struct Struct_ov006_02153744_2 {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 22;
    unsigned int isMadeOrKnown_12_6_ : 1;
    unsigned int unknown_12_7_ : 9;
};

// USA: SetAlchemyRecipeMadeOrKnownFlags_ov006_02153744
extern "C" ARM void SetAlchemyRecipeMadeOrKnownFlags_ov006_02153744(void* arg0, Struct_02071d60* recipeList, Struct_ov006_02153744* recipeState, int recipeCount) {
    int i;
    for (i = 0; i < recipeCount; i++, recipeState++) {
        Struct_02071d60_2* recipe = FindAlchemyRecipe_02071d60(recipeList, recipeState->recipeId_0_);
        if (recipe == 0) continue;
        Struct_ov006_02153744_2* recipeView = (Struct_ov006_02153744_2*)recipe;
        recipeView->isMadeOrKnown_12_6_ = recipeState->unknown_2_0_ || recipeState->unknown_2_1_;
    }
}
