#include <globaldefs.h>

struct Struct_ov023_021e1f0c_2 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int subcategory_8_4_ : 5;
};

struct Struct_ov023_021e1f0c {
    char unknown_0_[4];
    struct Struct_ov023_021e1f0c_2* pItemData_4_;
    char unknown_8_[6];
    unsigned char unknown_e_0_ : 1;
    unsigned char isCollected_e_1_ : 1;
    unsigned char unknown_e_2_ : 6;
    char unknown_f_[1];
};

struct Struct_ov023_021e1f0c_3 {
    char unknown_0_[4];
    struct Struct_ov023_021e1f0c* pEntries_4_;
    short entryCount_8_;
};

// USA: CountCollectedItemListEntries_ov023_021e1f0c
extern "C" ARM int CountCollectedItemListEntries_ov023_021e1f0c(Struct_ov023_021e1f0c_3* sortList, short categoryGroup, short category, short subcategory) {
    short entryCount = sortList->entryCount_8_;
    short collectedCount = 0;
    switch (categoryGroup) {
    case 0:
        for (short i = 8; i <= 9; i++) {
            collectedCount += CountCollectedItemListEntries_ov023_021e1f0c(sortList, -1, i, -1);
        }
        return collectedCount;
    case 1:
    case 2:
    default:
        break;
    }

    struct Struct_ov023_021e1f0c* entries = sortList->pEntries_4_;
    for (short i = 0; i < entryCount; i++) {
        struct Struct_ov023_021e1f0c* entry = &entries[i];
        if (entry->isCollected_e_1_) {
            struct Struct_ov023_021e1f0c_2* item = entry->pItemData_4_;
            if (item != 0) {
                if (category >= 0 && subcategory >= 0) {
                    if (category == (short)item->category_8_0_ && subcategory == (short)item->subcategory_8_4_) collectedCount++;
                } else if (category >= 0) {
                    if (category == (short)item->category_8_0_) collectedCount++;
                } else if (subcategory >= 0) {
                    if (subcategory == (short)item->subcategory_8_4_) collectedCount++;
                }
            }
        }
    }
    return collectedCount;
}
