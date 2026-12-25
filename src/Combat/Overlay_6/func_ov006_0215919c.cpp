#if defined(jpn)
#define R(j,u) (j)
#define func_ov006_02154e58 func_ov006_021565b0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

// USA: GetKrakPotCategoryItemIds_ov006_0215919c
extern "C" ARM int GetKrakPotCategoryItemIds_ov006_0215919c(void* menu) {
	int itemIds = 0;
	short category = *(short*)((char*)menu + 0x300 + 0x62) - 0x5b;
	if (category >= 0) {
		int* itemIdLists = *(int**)((char*)menu + R(0x40, 0x48));
		itemIds = itemIdLists[category];
	}
	return itemIds;
}
