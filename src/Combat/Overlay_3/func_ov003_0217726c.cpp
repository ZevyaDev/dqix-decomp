#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0217726c_4100 = 0xf80 };
enum { Enum_ov003_0217726c_4154 = 0xfb6 };
enum { Enum_ov003_0217726c_4156 = 0xfb8 };
enum { Enum_ov003_0217726c_2164 = 0x7f0 };
enum { Enum_ov003_0217726c_2204 = 0x818 };
#else
enum { Enum_ov003_0217726c_4100 = 0x1004 };
enum { Enum_ov003_0217726c_4154 = 0x103a };
enum { Enum_ov003_0217726c_4156 = 0x103c };
enum { Enum_ov003_0217726c_2164 = 0x874 };
enum { Enum_ov003_0217726c_2204 = 0x89c };
#endif

#include "Combat/Main/BattleList.h"

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" unsigned int GetShopItemPrice_ov003_02175898(char* shop, void* item);
struct MenuLayout_0207fdcc_2;
extern "C" void ShowMenuLayoutWindow_02080c20(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
struct MenuLayout_02080fa8;
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

// USA: OpenShopTotalPriceWindow_ov003_0217726c
extern "C" ARM void OpenShopTotalPriceWindow_ov003_0217726c(char* shop) {
	int itemId = *(short*)(shop + Enum_ov003_0217726c_4154);
	struct ItemTable_0201099c_10* itemTable = (struct ItemTable_0201099c_10*)(shop + Enum_ov003_0217726c_2164);
	struct MenuLayout_0207fdcc_2* menuLayout = *(struct MenuLayout_0207fdcc_2**)(shop + Enum_ov003_0217726c_2204);
	struct ItemData_0201099c_9* item = FindItemData_020dedd0(itemTable, itemId);
	int mainMenuCursorTextId = *(short*)(shop + Enum_ov003_0217726c_4100);
	int unitPrice = 0;
	int totalPrice;
	if (mainMenuCursorTextId != 4) {
		if (mainMenuCursorTextId == 5) unitPrice = *(unsigned short*)((char*)item + 0x1a);
	} else {
		unitPrice = GetShopItemPrice_ov003_02175898(shop, item);
	}
	totalPrice = unitPrice * (*(unsigned char*)(shop + Enum_ov003_0217726c_4156));
	ShowMenuLayoutWindow_02080c20(menuLayout, 10);
	SetMenuLayoutWindowPalette_02080c68(menuLayout, 10, 0);
	SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)menuLayout, 0x5b, totalPrice);
	OpenMenuLayoutWindow_020813ec(menuLayout, 10);
}
