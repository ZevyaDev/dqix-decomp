#if defined(jpn)
#define R(j,u) (j)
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
