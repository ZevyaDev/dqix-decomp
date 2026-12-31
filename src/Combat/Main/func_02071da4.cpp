#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);

struct Struct_02071da4_2 {
    short unknown_0_;
    short unknown_2_;
    short firstIngredientId_4_;
    short secondIngredientId_6_;
    short thirdIngredientId_8_;
    unsigned short firstIngredientCount_a_0_ : 4;
    unsigned short secondIngredientCount_a_4_ : 4;
    unsigned short thirdIngredientCount_b_0_ : 4;
    unsigned short unknown_b_4_ : 4;
    char unknown_c_[0x14];
};

struct Struct_02071da4 {
    char unknown_0_[4];
    struct Struct_02071da4_2* pRecipes_4_;
    unsigned short unknown_8_;
    unsigned short entryCount_a_;
};

// USA: FindAlchemyRecipeByIngredients_02071da4
extern "C" ARM struct Struct_02071da4_2* FindAlchemyRecipeByIngredients_02071da4(struct Struct_02071da4* recipeList, short* ingredientIds, unsigned char* ingredientCounts, unsigned char* outBatchCount) {
    unsigned char givenIngredientCount;
    unsigned char idIndex;
    struct Struct_02071da4_2* recipes;
    unsigned int entryCount;
    struct Struct_02071da4_2* recipe;
    unsigned short recipeIndex;
    unsigned char recipeIngredientCount;
    unsigned char matchedIngredientCount;
    unsigned char ingredientIndex;
    unsigned char isBatchCountUneven;
    unsigned char slotIndex;
    unsigned char comparedIndex;
    unsigned char batchCounts[3];
    unsigned char ingredientCount;
    int firstCountPerBatch;
    int secondCountPerBatch;
    int thirdCountPerBatch;

    if (ingredientIds == NULL || ingredientCounts == NULL) {
        return NULL;
    }
    givenIngredientCount = 0;
    for (idIndex = 0; idIndex < 3; idIndex++) {
        if (ingredientIds[idIndex] > 0) {
            givenIngredientCount = givenIngredientCount + 1;
        }
    }

    recipes = recipeList->pRecipes_4_;
    entryCount = recipeList->entryCount_a_;
    for (recipeIndex = 0; recipeIndex < entryCount; recipeIndex++) {
        recipe = &recipes[recipeIndex];
        recipeIngredientCount = 0;
        recipeIngredientCount += (recipe->firstIngredientId_4_ > 0);
        recipeIngredientCount += (recipe->secondIngredientId_6_ > 0);
        recipeIngredientCount += (recipe->thirdIngredientId_8_ > 0);
        if (recipeIngredientCount == givenIngredientCount) {
            __clear(batchCounts, 3);
            for (ingredientIndex = 0; ingredientIndex < recipeIngredientCount; ingredientIndex++) {
                short ingredientId = ingredientIds[ingredientIndex];
                ingredientCount = ingredientCounts[ingredientIndex];
                if (ingredientId == recipe->firstIngredientId_4_) {
                    firstCountPerBatch = recipe->firstIngredientCount_a_0_;
                    if (ingredientCount % firstCountPerBatch == 0) {
                        batchCounts[0] = ingredientCount / firstCountPerBatch;
                    } else {
                        break;
                    }
                } else if (ingredientId == recipe->secondIngredientId_6_) {
                    secondCountPerBatch = recipe->secondIngredientCount_a_4_;
                    if (ingredientCount % secondCountPerBatch == 0) {
                        batchCounts[1] = ingredientCount / secondCountPerBatch;
                    } else {
                        break;
                    }
                } else if (ingredientId == recipe->thirdIngredientId_8_) {
                    thirdCountPerBatch = recipe->thirdIngredientCount_b_0_;
                    if (ingredientCount % thirdCountPerBatch == 0) {
                        batchCounts[2] = ingredientCount / thirdCountPerBatch;
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }

            matchedIngredientCount = 0;
            for (slotIndex = 0; slotIndex < 3; slotIndex++) {
                if (batchCounts[slotIndex] != 0) {
                    matchedIngredientCount = matchedIngredientCount + 1;
                }
            }

            if (recipeIngredientCount == matchedIngredientCount) {
                isBatchCountUneven = 0;
                for (comparedIndex = 1; comparedIndex < recipeIngredientCount; comparedIndex++) {
                    if (batchCounts[0] != batchCounts[comparedIndex]) {
                        isBatchCountUneven = 1;
                        break;
                    }
                }
                if (isBatchCountUneven == 0) {
                    *outBatchCount = batchCounts[0];
                    return recipe;
                }
            }
        }
    }
    return NULL;
}
