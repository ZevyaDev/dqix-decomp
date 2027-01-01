#include <globaldefs.h>

struct Struct_0208660c_2 {
    short* pItemIds_0_;
    signed char* pCounts_4_;
    short slotCount_8_;
};

// USA: ResetItemBag_020a0948
extern "C" ARM void ResetItemBag_020a0948(struct Struct_0208660c_2* bag) {
    bag->pItemIds_0_ = NULL;
    bag->pCounts_4_ = NULL;
    bag->slotCount_8_ = 0;
}
