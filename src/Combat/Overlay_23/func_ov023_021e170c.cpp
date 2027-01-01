#include <globaldefs.h>

struct Struct_ov023_021e170c_2 {
    int unknown_0_;
    int unknown_4_;
    short unknown_8_;
    unsigned short unknown_a_;
    unsigned short nameSortIndex_c_;
    unsigned char isListed_e_0_ : 1;
    unsigned char isCollected_e_1_ : 1;
    unsigned char category_e_2_ : 6;
    unsigned char subcategory_f_;
};

struct Struct_ov023_021e170c {
    char unknown_0_[4];
    struct Struct_ov023_021e170c_2* pEntries_4_;
    short entryCount_8_;
    short unknown_a_;
};

// USA: TakeNextWardrobeEntryByName_ov023_021e170c
extern "C" ARM struct Struct_ov023_021e170c_2* TakeNextWardrobeEntryByName_ov023_021e170c(struct Struct_ov023_021e170c* sortList, int categoryGroup, int category, int subcategory) {
    unsigned short lowestSortIndex = 0xffff;
    struct Struct_ov023_021e170c_2* entry;
    struct Struct_ov023_021e170c_2* lowestEntry = 0;
    struct Struct_ov023_021e170c_2* entries = sortList->pEntries_4_;
    short entryCount = sortList->entryCount_8_;
    for (short i = 0; i < entryCount; i++) {
        entry = &entries[i];
        if (entry->isListed_e_0_) continue;
        if (lowestSortIndex < entry->nameSortIndex_c_) continue;
        if (!entry->isCollected_e_1_) continue;
        if (categoryGroup == 0) {
            int isEquipment = entry->category_e_2_ <= 7;
            if (!isEquipment) continue;
        } else if (category >= 0 && subcategory >= 0) {
            if (entry->subcategory_f_ != subcategory) continue;
            if (!(entry->category_e_2_ == category)) continue;
        } else if (category >= 0) {
            if (entry->category_e_2_ != category) continue;
        } else if (subcategory >= 0) {
            if (entry->subcategory_f_ != subcategory) continue;
        }
        lowestSortIndex = entry->nameSortIndex_c_;
        lowestEntry = entry;
    }
    if (lowestEntry) {
        lowestEntry->isListed_e_0_ = 1;
    }
    return lowestEntry;
}
