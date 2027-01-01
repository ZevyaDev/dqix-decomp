#include <globaldefs.h>

struct Struct_ov025_021d8bfc {
    unsigned int pAction_0_;
    unsigned int entryKind_4_;
    unsigned int listOrder_8_;
    unsigned int entryIndex_c_;
    unsigned int resultIndex_10_;
    unsigned char isReplay_14_;
};

extern "C" void DisplayActionResult_ov025_021d8c30(void* battleScene, unsigned int action, unsigned int entryKind, unsigned int listOrder,
                                     unsigned int entryIndex, unsigned int resultIndex, unsigned int isReplay);

// USA: DisplayDeferredActionResult_ov025_021d8bfc
extern "C" ARM void DisplayDeferredActionResult_ov025_021d8bfc(void* battleScene, struct Struct_ov025_021d8bfc* deferredCall) {
    DisplayActionResult_ov025_021d8c30(battleScene, deferredCall->pAction_0_, deferredCall->entryKind_4_, deferredCall->listOrder_8_, deferredCall->entryIndex_c_, deferredCall->resultIndex_10_, deferredCall->isReplay_14_);
}
