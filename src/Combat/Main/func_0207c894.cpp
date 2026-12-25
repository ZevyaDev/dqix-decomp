#include <globaldefs.h>

struct EquipmentBag_0207c484 {
    char unknown_0_[0xbd0];
    short *pItemIds_bd0_[8];
    signed char *pCounts_bf0_[8];
    short unknown_c10_[8];
    unsigned char categories_c20_[8];
};
extern "C" int RemoveEquipmentFromBag_0207c484(EquipmentBag_0207c484 *, int, int, int);
extern const short gEquipmentBagCapacities_020e8a04[8];

// USA: RemoveItemFromEquipmentBag_0207c894
extern "C" ARM int RemoveItemFromEquipmentBag_0207c894(void *bag, int itemId, int category) {
    EquipmentBag_0207c484 *equipmentBag = static_cast<EquipmentBag_0207c484 *>(bag);
    if (itemId < 0) {
        return 0;
    }
    int categoryIndex = -1;
    for (int i = 0; i < 8; i++) {
        if (category == equipmentBag->categories_c20_[i]) {
            categoryIndex = i;
            break;
        }
    }
    if (categoryIndex < 0) {
        for (int i = 0; i < 8; i++) {
            int capacity  = gEquipmentBagCapacities_020e8a04[i];
            short *itemIds = equipmentBag->pItemIds_bd0_[i];
            for (int j = 0; j < capacity; j++) {
                if (itemId == itemIds[j]) {
                    signed char *counts = equipmentBag->pCounts_bf0_[i];
                    if (counts[j] != 0) {
                        counts[j]--;
                    }
                    if (counts[j] == 0) {
                        itemIds[j] = -1;
                    }
                    return 1;
                }
            }
        }
    } else {
        return RemoveEquipmentFromBag_0207c484(equipmentBag, itemId, 1, categoryIndex) != 0;
    }
    return 0;
}
