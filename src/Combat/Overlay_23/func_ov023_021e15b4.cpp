#include <globaldefs.h>

extern "C" void* func_ov023_021e170c(void* arg0, int arg1, int arg2, int arg3);

// USA: SortWardrobeByName_ov023_021e15b4
extern "C" ARM void SortWardrobeByName_ov023_021e15b4(void* sortList, int categoryGroup, int category, int subcategory) {
	void* entry = func_ov023_021e170c(sortList, categoryGroup, category, subcategory);
	if (entry == 0) return;
	*(void**)sortList = entry;
	while (entry != 0) {
		void* nextEntry = func_ov023_021e170c(sortList, categoryGroup, category, subcategory);
		*(void**)entry = nextEntry;
		entry = nextEntry;
	}
}
