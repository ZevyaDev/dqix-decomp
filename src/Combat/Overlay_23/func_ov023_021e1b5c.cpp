#include <globaldefs.h>

extern "C" void* TakeNextItemSortListEntryByName_ov023_021e1ca8(void* sortList, int categoryGroup, int category, int subcategory);

// USA: SortEquipMenuItemsByName_ov023_021e1b5c
extern "C" ARM void SortEquipMenuItemsByName_ov023_021e1b5c(void* sortList, int categoryGroup, int category, int subcategory) {
	void* entry = TakeNextItemSortListEntryByName_ov023_021e1ca8(sortList, categoryGroup, category, subcategory);
	if (entry == 0) return;
	*(void**)sortList = entry;
	while (entry != 0) {
		void* nextEntry = TakeNextItemSortListEntryByName_ov023_021e1ca8(sortList, categoryGroup, category, subcategory);
		*(void**)entry = nextEntry;
		entry = nextEntry;
	}
}
