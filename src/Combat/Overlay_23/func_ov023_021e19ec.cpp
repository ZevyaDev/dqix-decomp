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

struct Struct_ov023_021e19ec {
    char unknown_0_[4];
    struct Struct_021e12cc* pEntries_4_;
    short entryCount_8_;
};

// USA: TakeNextItemByName_ov023_021e19ec
extern "C" ARM struct Struct_021e12cc* TakeNextItemByName_ov023_021e19ec(struct Struct_ov023_021e19ec* sortList, int categoryGroup, int category, int subcategory, int arg4) {
    unsigned short lowestSortIndex = 0xffff;
    int var1;
    struct Struct_021e12cc* entry;
    struct Struct_021e12cc* foundEntry = 0;
    struct Struct_021e12cc* entries = sortList->pEntries_4_;
    short entryCount = sortList->entryCount_8_;
    for (short i = 0; i < entryCount; i++) {
        entry = &entries[i];
        if (entry->isListed_e_0_) {
            continue;
        }
        if (lowestSortIndex < entry->nameSortIndex_c_) {
            continue;
        }
        if (arg4 && !entry->isCollected_e_1_) {
            continue;
        }
        if (categoryGroup == 0) {
            var1 = (entry->category_e_2_ >= 8 && entry->category_e_2_ <= 9) ? 1 : 0;
            if (!var1) {
                continue;
            }
        } else {
            if (category >= 0 && subcategory >= 0) {
                if (entry->subcategory_f_ == subcategory) {
                    if (entry->category_e_2_ != category) {
                        continue;
                    }
                } else {
                    continue;
                }
            } else if (category >= 0) {
                if (entry->category_e_2_ != category) {
                    continue;
                }
            } else if (subcategory >= 0) {
                if (entry->subcategory_f_ != subcategory) {
                    continue;
                }
            }
        }
        lowestSortIndex = entry->nameSortIndex_c_;
        foundEntry = entry;
    }
    if (foundEntry != 0) {
        foundEntry->isListed_e_0_ = 1;
    }
    return foundEntry;
}
