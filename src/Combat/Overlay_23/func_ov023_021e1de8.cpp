#include <globaldefs.h>

struct Struct_ov023_021e1de8_2 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int subcategory_8_4_ : 5;
};

struct Struct_ov023_021e1de8 {
    int unknown_0_;
    struct Struct_ov023_021e1de8_2* pItemData_4_;
    short unknown_8_;
    unsigned short unknown_a_;
    unsigned short unknown_c_;
    unsigned char unknown_e_0_ : 1;
    unsigned char isCollected_e_1_ : 1;
    unsigned char unknown_e_2_ : 6;
    unsigned char unknown_f_;
};

struct Struct_ov023_021e1de8_3 {
    char unknown_0_[4];
    struct Struct_ov023_021e1de8* pEntries_4_;
    short entryCount_8_;
};

// USA: CountCollectedWardrobeEntries_ov023_021e1de8
extern "C" ARM short CountCollectedWardrobeEntries_ov023_021e1de8(struct Struct_ov023_021e1de8_3* sortList, int categoryGroup, int category, int subcategory) {
    short entryCount = sortList->entryCount_8_;
    short collectedCount = 0;
    switch (categoryGroup) {
    case 0: {
        for (short i = 0; i <= 7; i++) {
            collectedCount = collectedCount + CountCollectedWardrobeEntries_ov023_021e1de8(sortList, -1, i, -1);
        }
        return collectedCount;
    }
    case 1:
    case 2:
    default: {
        struct Struct_ov023_021e1de8* entries = sortList->pEntries_4_;
        for (short i = 0; i < entryCount; i++) {
            struct Struct_ov023_021e1de8* entry = &entries[i];
            if (entry->isCollected_e_1_ && entry->pItemData_4_ != 0) {
                if (category >= 0 && subcategory >= 0) {
                    if (entry->pItemData_4_->category_8_0_ == category && entry->pItemData_4_->subcategory_8_4_ == subcategory) {
                        collectedCount = collectedCount + 1;
                    }
                } else if (category >= 0) {
                    if (entry->pItemData_4_->category_8_0_ == category) {
                        collectedCount = collectedCount + 1;
                    }
                } else if (subcategory >= 0) {
                    if (entry->pItemData_4_->subcategory_8_4_ == subcategory) {
                        collectedCount = collectedCount + 1;
                    }
                }
            }
        }
        return collectedCount;
    }
    }
}
