#include <globaldefs.h>

struct Struct_0207cb38 {
    char unknown_0_[0xbd0];
    short* pItemIds_bd0_[8];      // 0xbd0
    signed char* pCounts_bf0_[8]; // 0xbf0
    short capacities_c10_[8];            // 0xc10
    unsigned char categories_c20_[8];      // 0xc20
};

// USA: SetEquipmentBagSlot_0207cb38
extern "C" ARM int SetEquipmentBagSlot_0207cb38(struct Struct_0207cb38* bag, int slot, int category, int itemId, char count) {
    int categoryIndex;
    int i;
    short capacity;
    signed char* counts;
    short* itemIds;
    if (itemId < 0) {
        return 0;
    }
    if (count < 0 || count > 99) {
        return 0;
    }
    categoryIndex = -1;
    for (i = 0; i < 8; i++) {
        if (category == bag->categories_c20_[i]) {
            categoryIndex = i;
            break;
        }
    }
    if (categoryIndex == -1) {
        return 0;
    }
    capacity = bag->capacities_c10_[categoryIndex];
    if (slot < 0 || slot >= capacity) {
        return 0;
    }
    counts = bag->pCounts_bf0_[categoryIndex];
    itemIds = bag->pItemIds_bd0_[categoryIndex];
    itemIds[slot] = itemId;
    counts[slot] = count;
    return 1;
}
