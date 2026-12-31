#include <globaldefs.h>

struct Struct_ov004_02155090 {
	short category_0_;
	char unknown_2_[4];
};

// USA: FindItemListCompletionCategoryEntry_ov004_021550c8
extern "C" ARM void* FindItemListCompletionCategoryEntry_ov004_021550c8(Struct_ov004_02155090* categoryEntries, int category) {
	unsigned char i;
	for (i = 0; i < 2; i++) {
		short entryCategory = categoryEntries[i].category_0_;
		if (entryCategory == category) return &categoryEntries[i];
	}
	return NULL;
}
