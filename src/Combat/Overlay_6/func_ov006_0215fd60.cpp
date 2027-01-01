#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_0215fd60_332 = 0x140 };
#else
enum { Enum_ov006_0215fd60_332 = 0x14c };
#endif

extern "C" void __clear(void* arg0, int arg1);
extern "C" void FindAlchemyRecipeByIngredients_02071da4(void* recipeList, short* ingredientIds, unsigned char* ingredientCounts, int outBatchCount);

// USA: FindKrakPotRecipeByIngredients_ov006_0215fd60
extern "C" ARM void FindKrakPotRecipeByIngredients_ov006_0215fd60(void* menu, short* ingredientIds, unsigned char* ingredientCounts, int outBatchCount) {
	short mergedIngredientIds[3];
	unsigned char mergedIngredientCounts[3];
	__clear(mergedIngredientIds, 6);
	__clear(mergedIngredientCounts, 3);
	for (unsigned char i = 0; i < 3; i++) {
		short ingredientId = ingredientIds[i];
		if (ingredientId > 0) {
			for (unsigned char j = 0; j < 3; j++) {
				short mergedIngredientId = mergedIngredientIds[j];
				if (ingredientId == mergedIngredientId) {
					mergedIngredientIds[j] = ingredientId;
					mergedIngredientCounts[j] = (unsigned char)(mergedIngredientCounts[j] + ingredientCounts[i]);
					break;
				}
				if (mergedIngredientId <= 0) {
					mergedIngredientIds[j] = ingredientId;
					mergedIngredientCounts[j] = ingredientCounts[i];
					break;
				}
			}
		}
	}
	FindAlchemyRecipeByIngredients_02071da4((char*)menu + Enum_ov006_0215fd60_332, mergedIngredientIds, mergedIngredientCounts, outBatchCount);
}
