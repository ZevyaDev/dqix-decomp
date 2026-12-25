#include <globaldefs.h>

struct Struct_020974b0_2 {
    struct Struct_020974b0_2* pNextItem_0_;
    unsigned char unknown_4_[0xf];
    unsigned char isIncluded_13_0_ : 1;
    unsigned char isDefeated_13_1_ : 1;
    unsigned char unknown_13_2_ : 6;
};

// USA: DropMonsterListPagesWithoutDefeatedMonsters_02097844
extern "C" ARM void DropMonsterListPagesWithoutDefeatedMonsters_02097844(struct Struct_020974b0_2** firstItem, int itemsPerPage) {
    int pageItemCount;
    int defeatedCount;
    struct Struct_020974b0_2* previousItem;
    int keptPageCount;
    struct Struct_020974b0_2* pageFirstItem;
    struct Struct_020974b0_2* keptLastItem;
    struct Struct_020974b0_2* firstPageLastItem;
    struct Struct_020974b0_2* item;

    if (itemsPerPage <= 0) {
        return;
    }
    pageFirstItem = *firstItem;
    pageItemCount = 0;
    defeatedCount = 0;
    keptPageCount = 0;
    keptLastItem = NULL;
    firstPageLastItem = NULL;
    item = pageFirstItem;
    while (item != NULL) {
        pageItemCount++;
        if (item->isDefeated_13_1_) {
            defeatedCount++;
        }
        previousItem = item;
        item = item->pNextItem_0_;
        if (pageItemCount == itemsPerPage || item == NULL) {
            if (defeatedCount > 0) {
                keptPageCount++;
                if (keptLastItem != NULL) {
                    keptLastItem->pNextItem_0_ = pageFirstItem;
                } else {
                    *firstItem = pageFirstItem;
                }
                keptLastItem = previousItem;
            }
            pageItemCount = 0;
            defeatedCount = 0;
            pageFirstItem = item;
            if (firstPageLastItem == NULL) {
                firstPageLastItem = previousItem;
            }
        }
    }
    if (keptPageCount == 0) {
        if (firstPageLastItem != NULL) {
            firstPageLastItem->pNextItem_0_ = NULL;
        }
    } else {
        if (keptLastItem != NULL) {
            keptLastItem->pNextItem_0_ = NULL;
        }
    }
}
