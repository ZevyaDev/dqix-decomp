#include <globaldefs.h>

// USA: CompactEquipmentBagCategory_0207c51c
extern "C" ARM int CompactEquipmentBagCategory_0207c51c(unsigned char* bag, int category) {
    int categoryIndex;
    int i;
    short* itemIds;
    signed char* counts;
    int capacity;
    int freeSlot;
    int j;

    categoryIndex = -1;
    for (i = 0; i < 8; i++) {
        if (category == *(bag + i + 0xc20)) {
            categoryIndex = i;
            break;
        }
    }
    if (categoryIndex == -1) return 0;

    itemIds = *(short**)(bag + categoryIndex * 4 + 0xbd0);
    counts = *(signed char**)(bag + categoryIndex * 4 + 0xbf0);
    capacity = *(short*)(bag + categoryIndex * 2 + 0xc10);

    freeSlot = 0;
    for (j = 0; j < capacity; j++) {
        if (freeSlot == j) {
            if (itemIds[j] < 0) freeSlot = j;
            else freeSlot = freeSlot + 1;
        } else if (freeSlot != j && itemIds[j] >= 0) {
            itemIds[freeSlot] = itemIds[j];
            counts[freeSlot] = counts[j];
            itemIds[j] = -1;
            counts[j] = 0;
            do {
                freeSlot++;
            } while (itemIds[freeSlot] >= 0);
        }
    }
    return 1;
}
