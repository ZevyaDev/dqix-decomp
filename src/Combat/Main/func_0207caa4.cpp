#include <globaldefs.h>

struct Struct_0207c378 {
    char unknown_0_[0xbd0];
    short* pItemIds_bd0_[8]; // 0xbd0
    char unknown_bf0_[0x20];       // 0xbf0
    short capacities_c10_[8];       // 0xc10
    unsigned char categories_c20_[8]; // 0xc20
};

// USA: FindEquipmentBagItemSlot_0207caa4
extern "C" ARM int FindEquipmentBagItemSlot_0207caa4(struct Struct_0207c378* bag, int itemId, int category) {
    int categoryIndex;
    int i;
    short* itemIds;
    short capacity;
    short slot;
    if (itemId < 0) {
        return -2;
    }
    categoryIndex = -1;
    for (i = 0; i < 8; i++) {
        if (category == bag->categories_c20_[i]) {
            categoryIndex = i;
            break;
        }
    }
    if (categoryIndex == -1) {
        return -2;
    }
    itemIds = bag->pItemIds_bd0_[categoryIndex];
    capacity = bag->capacities_c10_[categoryIndex];
    for (slot = 0; slot < capacity; slot++) {
        if (itemId == itemIds[slot]) {
            return slot;
        }
    }
    return -1;
}
