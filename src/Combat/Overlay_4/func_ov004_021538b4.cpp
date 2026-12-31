#include <globaldefs.h>

struct Struct_ov004_02153860 {
	short unknown_0_;
	char unknown_2_[4];
};

// USA: FindWardrobeCompletionCategoryEntry_ov004_021538b4
extern "C" ARM void* FindWardrobeCompletionCategoryEntry_ov004_021538b4(Struct_ov004_02153860* categoryEntries, int category) {
	unsigned char i;
	for (i = 0; i < 20; i++) {
		short entryCategory = categoryEntries[i].unknown_0_;
		if (entryCategory == category) return &categoryEntries[i];
	}
	return NULL;
}
