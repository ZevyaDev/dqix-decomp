#include <globaldefs.h>

struct Struct_021e12cc {
    int pNext_0_;
    int pItemData_4_;
    short itemId_8_;
    unsigned short typeSortIndex_a_;
    unsigned short nameSortIndex_c_;
    unsigned char isListed_e_0_ : 1;
    unsigned char isCollected_e_1_ : 1;
    unsigned char category_e_2_ : 6;
    unsigned char subcategory_f_;
};

// USA: InitItemSortListEntry_ov023_021e12cc
extern "C" ARM void InitItemSortListEntry_ov023_021e12cc(struct Struct_021e12cc* entry) {
    entry->pNext_0_ = 0;
    entry->pItemData_4_ = 0;
    entry->itemId_8_ = -1;
    entry->typeSortIndex_a_ = 0xffff;
    entry->nameSortIndex_c_ = 0xffff;
    entry->isListed_e_0_ = 0;
    entry->isCollected_e_1_ = 0;
    entry->category_e_2_ = 0;
    entry->subcategory_f_ = 0;
}
