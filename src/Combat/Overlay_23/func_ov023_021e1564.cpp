#include <globaldefs.h>

extern "C" void* func_ov023_021e1604(void* arg0, int arg1, int arg2, int arg3);

// USA: SortWardrobeByType_ov023_021e1564
extern "C" ARM void SortWardrobeByType_ov023_021e1564(void* sortList, int categoryGroup, int category, int subcategory) {
    void* entry = func_ov023_021e1604(sortList, categoryGroup, category, subcategory);
    if (entry == NULL) return;
    *(void**)sortList = entry;
    while (entry != NULL) {
        void* nextEntry = func_ov023_021e1604(sortList, categoryGroup, category, subcategory);
        *(void**)entry = nextEntry;
        entry = nextEntry;
    }
}
