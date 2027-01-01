#include <globaldefs.h>

struct Struct_020a0a08 {
    short* pItemIds_0_;
    signed char* pCounts_4_;
    short slotCount_8_;
};

// USA: CompactItemBag_020a0a60
extern "C" ARM void CompactItemBag_020a0a60(struct Struct_020a0a08* bag, short slot) {
    short* itemIds = bag->pItemIds_0_;
    signed char* counts = bag->pCounts_4_;
    int slotCount = bag->slotCount_8_;
    short i;
    for (; slot < slotCount - 1; slot++) {
        if (counts[slot] == 0) {
            for (i = slot + 1; i < slotCount; i++) {
                if (counts[i] != 0) {
                    itemIds[slot] = itemIds[i];
                    counts[slot] = counts[i];
                    itemIds[i] = -1;
                    counts[i] = 0;
                    break;
                }
            }
        }
    }
}
