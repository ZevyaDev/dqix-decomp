#if defined(jpn)
#define R(j,u) (j)
#define data_ov006_02160010 data_ov006_02161364
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* FindLayoutGroup_ov006_02157368(void* layout, int id);
extern "C" void DrawIngredientListPage_ov006_0215f4dc(void* menu);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);
struct MenuLayout_02080fa8;
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);

struct Struct_ov006_021596f0 {
	unsigned char unknown_0_[R(0xc, 0x14)];
	void* pMenuLayout_14_;
	unsigned char unknown_18_[0x100 - 0x18];
	unsigned char layout_100_[1];
	unsigned char unknown_101_[R(0x36e - 0xf9, 0x36e - 0x101)];
	unsigned short activeWindowId_36e_;
	unsigned char unknown_370_[0x38b - 0x370];
	unsigned char quantity_38b_;
	unsigned char unknown_38c_[0x394 - 0x38c];
	unsigned short flags_394_;
};

// USA: OpenKrakPotIngredientQuantityWindow_ov006_021596f0
extern "C" ARM void OpenKrakPotIngredientQuantityWindow_ov006_021596f0(struct Struct_ov006_021596f0* menu) {
	void* group;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0x50);
	if (group != NULL) ((unsigned char*)group)[0x16] |= 1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0x4f);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0xe);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0xf);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0x15);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0x1f);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0x20);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0x21);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	group = FindLayoutGroup_ov006_02157368(&menu->layout_100_, 0x22);
	if (group != NULL) ((unsigned char*)group)[0x16] &= ~1;
	DrawIngredientListPage_ov006_0215f4dc(menu);
	menu->flags_394_ |= 8;
	menu->activeWindowId_36e_ = 6;
	{
		int quantity = menu->quantity_38b_;
		struct MenuLayout_02080fa8* menuLayout = (struct MenuLayout_02080fa8*)menu->pMenuLayout_14_;
		SetMenuLayoutTextValue_02080fa8(menuLayout, 0x1f, quantity);
	}
	OpenMenuLayoutWindow_020813ec(menu->pMenuLayout_14_, 6);
}
