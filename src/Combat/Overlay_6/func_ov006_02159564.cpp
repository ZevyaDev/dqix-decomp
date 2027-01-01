#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void ChangeIngredientListPage_ov006_0215f3d8(void *menu);
extern "C" void ShowCursorIngredientInfo_ov006_0215f740(void *menu);
extern "C" int UpdateKrakPotIngredientListButtons_ov006_021595b4(void *menu);

// USA: UpdateKrakPotIngredientList_ov006_02159564
extern "C" ARM int UpdateKrakPotIngredientList_ov006_02159564(void *menu) {
	*(void**)((char*)menu + R(0x3c, 0x44)) = (char*)menu + 0x364;
	ChangeIngredientListPage_ov006_0215f3d8(menu);
	short *cursorTextId = *(short**)((char*)menu + R(0x3c, 0x44));
	if (*(short*)((char*)menu + 0x300 + 0x5e) != *cursorTextId) {
		ShowCursorIngredientInfo_ov006_0215f740(menu);
		return 0;
	}
	return UpdateKrakPotIngredientListButtons_ov006_021595b4(menu) != 0;
}
