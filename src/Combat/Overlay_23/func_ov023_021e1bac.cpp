#include <globaldefs.h>

struct Struct_ov023_021e1bac_2 {
    char unknown_0_[0xa];
    unsigned short typeSortIndex_a_;
    char unknown_c_[0xe - 0xc];
    unsigned char isListed_e_0_ : 1;
    unsigned char unknown_e_1_ : 1;
    unsigned char category_e_2_ : 6;
    unsigned char subcategory_f_;
};

struct Struct_ov023_021e1bac {
    char unknown_0_[4];
    Struct_ov023_021e1bac_2* pEntries_4_;
    short entryCount_8_;
};

// USA: TakeNextItemSortListEntryByType_ov023_021e1bac
extern "C" ARM void* TakeNextItemSortListEntryByType_ov023_021e1bac(Struct_ov023_021e1bac* sortList, int categoryGroup, int category, int subcategory) {
    unsigned short lowestSortIndex = 0xffff;
    Struct_ov023_021e1bac_2* entry;
    Struct_ov023_021e1bac_2* lowestEntry = 0;
    Struct_ov023_021e1bac_2* entries = sortList->pEntries_4_;
    short entryCount = sortList->entryCount_8_;
    for (short i = 0; i < entryCount; i++) {
        entry = &entries[i];
        if (entry->isListed_e_0_) continue;
        if (lowestSortIndex < entry->typeSortIndex_a_) continue;
        if (categoryGroup == 0) {
            int isEquipment = (entry->category_e_2_ <= 7);
            if (!isEquipment) continue;
        } else if (category >= 0 && subcategory >= 0) {
            if (entry->subcategory_f_ != subcategory) continue;
            if (entry->category_e_2_ != category) continue;
        } else if (category >= 0) {
            if (entry->category_e_2_ != category) continue;
        } else if (subcategory >= 0) {
            if (entry->subcategory_f_ != subcategory) continue;
        }
        lowestSortIndex = entry->typeSortIndex_a_;
        lowestEntry = entry;
    }
    if (lowestEntry != 0) {
        lowestEntry->isListed_e_0_ = 1;
    }
    return lowestEntry;
}
