#include <globaldefs.h>

struct Struct_ov004_021545f0 {
	short category_0_;
	short subcategory_2_;
	unsigned char totalCount_4_;
	unsigned char collectedCount_5_;
};

// USA: SetWardrobeCompletionCategoryEntry_ov004_021545f0
extern "C" ARM void SetWardrobeCompletionCategoryEntry_ov004_021545f0(Struct_ov004_021545f0* categoryEntries, int entryIndex, short category, short subcategory, unsigned char totalCount, unsigned char collectedCount) {
	categoryEntries[entryIndex].category_0_ = category;
	categoryEntries[entryIndex].subcategory_2_ = subcategory;
	categoryEntries[entryIndex].totalCount_4_ = totalCount;
	categoryEntries[entryIndex].collectedCount_5_ = collectedCount;
}
