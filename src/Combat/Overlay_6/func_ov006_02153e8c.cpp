#include <globaldefs.h>

struct Struct_ov006_02153e8c_2 { short recipeId_0_; short recipeStateBits_2_; };

struct Struct_ov006_02153e8c_3 {
    char unknown_0_[0x20];
    struct Struct_ov006_02153e8c_2* pRecipeStates_20_;
    unsigned short recipeStateCount_24_;
};

struct Struct_ov006_02153e8c { short recipeId_0_; short unknown_2_; };

// USA: StoreKrakPotRecipeState_ov006_02153e8c
extern "C" ARM void StoreKrakPotRecipeState_ov006_02153e8c(struct Struct_ov006_02153e8c_3* recipeBook, struct Struct_ov006_02153e8c* recipeState) {
    short recipeId = recipeState->recipeId_0_;
    unsigned short recipeStateCount = recipeBook->recipeStateCount_24_;
    unsigned short i;
    for (i = 0; i < recipeStateCount; i++) {
        struct Struct_ov006_02153e8c_2* matchingEntry = recipeBook->pRecipeStates_20_ + i;
        if (matchingEntry->recipeId_0_ == recipeId) {
            matchingEntry->recipeId_0_ = *(short*)recipeState;
            matchingEntry->recipeStateBits_2_ = *(unsigned short*)((char*)recipeState + 2);
            return;
        }
    }
    for (i = 0; i < recipeStateCount; i++) {
        struct Struct_ov006_02153e8c_2* freeEntry = recipeBook->pRecipeStates_20_ + i;
        if (freeEntry->recipeId_0_ <= 0) {
            freeEntry->recipeId_0_ = *(short*)recipeState;
            freeEntry->recipeStateBits_2_ = *(unsigned short*)((char*)recipeState + 2);
            return;
        }
    }
}
