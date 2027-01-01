#include <globaldefs.h>

extern "C" void* TakeNextWardrobeEntryByName_ov023_021e170c(void* sortList, int categoryGroup, int category, int subcategory);

// USA: SortWardrobeByName_ov023_021e15b4
extern "C" ARM void SortWardrobeByName_ov023_021e15b4(void* sortList, int categoryGroup, int category, int subcategory) {
	void* entry = TakeNextWardrobeEntryByName_ov023_021e170c(sortList, categoryGroup, category, subcategory);
	if (entry == 0) return;
	*(void**)sortList = entry;
	while (entry != 0) {
		void* nextEntry = TakeNextWardrobeEntryByName_ov023_021e170c(sortList, categoryGroup, category, subcategory);
		*(void**)entry = nextEntry;
		entry = nextEntry;
	}
}
