#include <globaldefs.h>

extern "C" void* TakeNextItemByType_ov023_021e18cc(void*, void*, int, int, int);

// USA: SortItemListByType_ov023_021e1814
extern "C" ARM void SortItemListByType_ov023_021e1814(void* sortList, void* categoryGroup, int category, int subcategory, int isCollectedOnly) {
    void* entry = TakeNextItemByType_ov023_021e18cc(sortList, categoryGroup, category, subcategory, isCollectedOnly);
    if (entry == 0) return;
    *(void**)sortList = entry;
    while (entry != 0) {
        void* nextEntry = TakeNextItemByType_ov023_021e18cc(sortList, categoryGroup, category, subcategory, isCollectedOnly);
        *(void**)entry = nextEntry;
        entry = nextEntry;
    }
}
