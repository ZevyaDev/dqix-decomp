#include <globaldefs.h>

struct Struct_ov006_02153e54 {
    short recipeId_0_;
    unsigned short recipeStateBits_2_;
};

// USA: ResetAlchemyRecipeState_ov006_02153e54
extern "C" ARM void ResetAlchemyRecipeState_ov006_02153e54(struct Struct_ov006_02153e54* recipeState) {
    recipeState->recipeId_0_ = -1;
    recipeState->recipeStateBits_2_ &= ~1;
    recipeState->recipeStateBits_2_ &= ~2;
    recipeState->recipeStateBits_2_ &= 0xffff0003;
}
