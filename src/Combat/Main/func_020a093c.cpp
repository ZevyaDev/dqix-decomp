#include <globaldefs.h>

struct Struct_0208660c { int pItemIds_0_; int pCounts_4_; short slotCount_8_; };

// USA: InitItemBag_020a093c
extern "C" ARM void InitItemBag_020a093c(struct Struct_0208660c* bag, int itemIds, int counts, short slotCount) {
    bag->pItemIds_0_ = itemIds;
    bag->pCounts_4_ = counts;
    bag->slotCount_8_ = slotCount;
}
