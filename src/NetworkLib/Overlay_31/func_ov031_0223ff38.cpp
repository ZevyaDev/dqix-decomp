#include <globaldefs.h>

struct Struct_ov031_0223ff38 {
    struct Struct_ov031_0223ff38* pPrevious_0_; /* 0x0 */
    struct Struct_ov031_0223ff38* pNext_4_; /* 0x4 */
};

// USA: RemoveFirstListEntry_ov031_0223ff38
extern "C" ARM struct Struct_ov031_0223ff38* RemoveFirstListEntry_ov031_0223ff38(struct Struct_ov031_0223ff38** listHead) {
    struct Struct_ov031_0223ff38* firstEntry = *listHead;
    if (firstEntry != NULL) {
        if (firstEntry == firstEntry->pPrevious_0_) {
            *listHead = NULL;
        } else {
            firstEntry->pPrevious_0_->pNext_4_ = firstEntry->pNext_4_;
            firstEntry->pNext_4_->pPrevious_0_ = firstEntry->pPrevious_0_;
            *listHead = firstEntry->pNext_4_;
        }
    }
    return firstEntry;
}
