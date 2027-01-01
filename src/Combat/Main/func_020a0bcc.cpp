#include <globaldefs.h>

struct Struct_020a0bcc {
    short* pItemIds_0_;
    char* pCounts_4_;
    short slotCount_8_;
};

// USA: ClearItemBagSlots_020a0bcc
extern "C" ARM void ClearItemBagSlots_020a0bcc(struct Struct_020a0bcc* bag) {
    short* itemIds = bag->pItemIds_0_;
    char* counts = bag->pCounts_4_;
    short slotCount = bag->slotCount_8_;
    short i;
    for (i = 0; i < slotCount; i++) {
        itemIds[i] = -1;
        counts[i] = 0;
    }
}
