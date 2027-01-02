#include <globaldefs.h>

extern "C" void* TakeNextItemByName_ov023_021e19ec(void*, void*, int, int, int);

// USA: SortItemListByName_ov023_021e1870
extern "C" ARM void SortItemListByName_ov023_021e1870(void* sortList, void* categoryGroup, int category, int subcategory, int isCollectedOnly) {
    void* entry = TakeNextItemByName_ov023_021e19ec(sortList, categoryGroup, category, subcategory, isCollectedOnly);
    if (entry == 0) return;
    *(void**)sortList = entry;
    while (entry != 0) {
        void* nextEntry = TakeNextItemByName_ov023_021e19ec(sortList, categoryGroup, category, subcategory, isCollectedOnly);
        *(void**)entry = nextEntry;
        entry = nextEntry;
    }
}
