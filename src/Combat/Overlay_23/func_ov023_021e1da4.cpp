#include <globaldefs.h>

struct Struct_ov004_021549e4 {
    void* pFirstSortEntry_0_;
};

struct Struct_ov023_021e1da4 {
    struct Struct_ov023_021e1da4* pNext_0_;
    char unknown_4_[4];
    short itemId_8_;
};

// USA: FindItemSortListEntryIndex_ov023_021e1da4
extern "C" ARM short FindItemSortListEntryIndex_ov023_021e1da4(struct Struct_ov004_021549e4* sortList, int itemId) {
    struct Struct_ov023_021e1da4* entry = (struct Struct_ov023_021e1da4*)sortList->pFirstSortEntry_0_;
    short entryIndex;
    if (entry == NULL) {
        return -1;
    }
    entryIndex = 0;
    while (entry != NULL) {
        if (entry->itemId_8_ == itemId) {
            return entryIndex;
        }
        entryIndex = entryIndex + 1;
        entry = entry->pNext_0_;
    }
    return -1;
}
