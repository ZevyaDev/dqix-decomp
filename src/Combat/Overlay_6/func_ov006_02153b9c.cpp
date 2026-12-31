#include <globaldefs.h>
#include <std_library_functions.h>

struct Struct_ov006_021537d0 {
    short recipeId_0_;
    short resultItemId_2_;
    short unknown_4_[3];
    unsigned short firstIngredientCount_a_0_ : 4;
    unsigned short secondIngredientCount_a_4_ : 4;
    unsigned short thirdIngredientCount_b_0_ : 4;
    unsigned short unknown_b_4_ : 4;
};

struct Struct_02071d60;

extern "C" Struct_ov006_021537d0* FindAlchemyRecipe_02071d60(Struct_02071d60* recipeList, int recipeId);

struct Struct_ov006_021537c8 {
    Struct_02071d60* unknown_0_;
    short** pItemIds_4_;
    unsigned char** pItemCounts_8_;
    unsigned short* pEntryCounts_c_;
};

// USA: GetRecipeIngredientHeldCounts_ov006_02153b9c
extern "C" ARM void GetRecipeIngredientHeldCounts_ov006_02153b9c(Struct_ov006_021537c8* recipeBook, short recipeId, unsigned char* ingredientHeldCounts) {
    memset(ingredientHeldCounts, 0, 3);
    Struct_ov006_021537d0* recipe = FindAlchemyRecipe_02071d60(recipeBook->unknown_0_, recipeId);
    if (recipe == 0)
        return;
    for (int i = 0; i < 9; i++) {
        short* itemIds = recipeBook->pItemIds_4_[i];
        unsigned char* itemCounts = recipeBook->pItemCounts_8_[i];
        short entryCount = recipeBook->pEntryCounts_c_[i];
        for (short j = 0; j < entryCount; j++) {
            short itemId = itemIds[j];
            if (itemId > 0) {
                if (itemId == recipe->unknown_4_[0])
                    ingredientHeldCounts[0] = itemCounts[j];
                else if (itemId == recipe->unknown_4_[1])
                    ingredientHeldCounts[1] = itemCounts[j];
                else if (itemId == recipe->unknown_4_[2])
                    ingredientHeldCounts[2] = itemCounts[j];
            }
        }
    }
}
