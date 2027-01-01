#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov006_02158cfc { char unknown_0_[0x1c]; Struct_ov006_02158cfc *pNext_1c_; };
struct Struct_ov006_02158cfc_2 { char unknown_0_[R(0x24, 0x2c)]; Struct_ov006_02158cfc *pFirstRecipe_2c_; Struct_ov006_02158cfc *pPageFirstRecipe_30_; };

// USA: SetKrakPotPageFirstRecipeForRecipe_ov006_02158cfc
extern "C" ARM void SetKrakPotPageFirstRecipeForRecipe_ov006_02158cfc(Struct_ov006_02158cfc_2 *menu, Struct_ov006_02158cfc *recipe) {
	Struct_ov006_02158cfc *listedRecipe = menu->pFirstRecipe_2c_;
	Struct_ov006_02158cfc *pageFirstRecipe = listedRecipe;
	signed char rowIndex = 0;
	while (listedRecipe) {
		if (rowIndex % 16 == 0) { pageFirstRecipe = listedRecipe; rowIndex = 0; }
		if (listedRecipe == recipe) break;
		rowIndex++;
		listedRecipe = listedRecipe->pNext_1c_;
	}
	menu->pPageFirstRecipe_30_ = pageFirstRecipe;
}
