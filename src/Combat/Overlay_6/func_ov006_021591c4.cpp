#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

// USA: GetKrakPotCategoryHeldCounts_ov006_021591c4
extern "C" ARM int GetKrakPotCategoryHeldCounts_ov006_021591c4(void* menu) {
	int heldCounts = 0;
	short category = *(short*)((char*)menu + 0x300 + 0x62) - 0x5b;
	if (category >= 0) {
		int* heldCountLists = *(int**)((char*)menu + R(0x44, 0x4c));
		heldCounts = heldCountLists[category];
	}
	return heldCounts;
}
