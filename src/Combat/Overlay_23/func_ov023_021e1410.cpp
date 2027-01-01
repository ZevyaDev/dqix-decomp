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

struct Struct_ov023_021e1410 {
    char unknown_0_[4];
    struct Struct_021e12cc* pEntries_4_;
    short entryCount_8_;
    short capacity_a_;
};

// USA: AddItemSortListEntry_ov023_021e1410
extern "C" ARM void AddItemSortListEntry_ov023_021e1410(Struct_ov023_021e1410* sortList, struct Struct_021e12cc* entry) {
    if (sortList->capacity_a_ <= sortList->entryCount_8_) return;
    struct Struct_021e12cc* newEntry = &sortList->pEntries_4_[sortList->entryCount_8_];
    newEntry->pNext_0_ = entry->pNext_0_;
    newEntry->pItemData_4_ = entry->pItemData_4_;
    newEntry->itemId_8_ = entry->itemId_8_;
    newEntry->typeSortIndex_a_ = entry->typeSortIndex_a_;
    newEntry->nameSortIndex_c_ = entry->nameSortIndex_c_;
    *(unsigned char*)((char*)newEntry + 0xe) = *(unsigned char*)((char*)entry + 0xe);
    newEntry->subcategory_f_ = entry->subcategory_f_;
    sortList->entryCount_8_ = sortList->entryCount_8_ + 1;
}
