#include <globaldefs.h>

struct Struct_02097720 {
    unsigned char unknown_0_[0xe];
    short nameSortOrder_e_;
    unsigned char unknown_10_[0x13 - 0x10];
    unsigned char isIncluded_13_0_ : 1;
    unsigned char unknown_13_1_ : 1;
    unsigned char isOmitted_13_2_ : 1;
    unsigned char unknown_13_3_ : 5;
    unsigned char unknown_14_[0x20 - 0x14];
};

struct Struct_020976e0_2 {
    unsigned int unknown_0_;
    unsigned int itemCount_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    struct Struct_02097720* pItems_8_;
};

// USA: FindNextMonsterListItemByNameOrder_02097720
extern "C" ARM struct Struct_02097720* FindNextMonsterListItemByNameOrder_02097720(struct Struct_020976e0_2* monsterList, int previousNameSortOrder) {
    unsigned short itemCount = monsterList->itemCount_4_0_;
    struct Struct_02097720* items = monsterList->pItems_8_;
    short nextNameSortOrder = 0x7fff;
    struct Struct_02097720* nextItem = 0;
    unsigned short i;
    for (i = 0; i < itemCount; i++) {
        struct Struct_02097720* item = &items[i];
        if (!item->isOmitted_13_2_ && item->isIncluded_13_0_) {
            if (item->nameSortOrder_e_ > previousNameSortOrder && nextNameSortOrder > item->nameSortOrder_e_) {
                nextNameSortOrder = item->nameSortOrder_e_;
                nextItem = item;
            }
        }
    }
    return nextItem;
}
