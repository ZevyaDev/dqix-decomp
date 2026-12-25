#include <globaldefs.h>

struct Struct_ov025_021d8c30_11 {
    unsigned int action_0_;
    unsigned int entryKind_4_;
    unsigned int listOrder_8_;
    unsigned int entryIndex_c_;
    unsigned int resultIndex_10_;
    unsigned char isReplay_14_;
};

// USA: CopyDeferredActionResultCall_ov025_021dcd28
extern "C" ARM void CopyDeferredActionResultCall_ov025_021dcd28(struct Struct_ov025_021d8c30_11* destination, struct Struct_ov025_021d8c30_11* source) {
    destination->action_0_ = source->action_0_;
    destination->entryKind_4_ = source->entryKind_4_;
    destination->listOrder_8_ = source->listOrder_8_;
    destination->entryIndex_c_ = source->entryIndex_c_;
    destination->resultIndex_10_ = source->resultIndex_10_;
    destination->isReplay_14_ = source->isReplay_14_;
}
