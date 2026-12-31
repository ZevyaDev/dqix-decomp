#include <globaldefs.h>

struct Struct_020130e0 {
    char unknown_0_[0x30];
    struct Struct_020130e0* pNextSibling_30_;
};

// USA: AppendSiblingBMDJEntry_020130e0
extern "C" ARM void AppendSiblingBMDJEntry_020130e0(struct Struct_020130e0* firstEntry, struct Struct_020130e0* newEntry) {
    struct Struct_020130e0* lastSibling = firstEntry->pNextSibling_30_;
    if (lastSibling == 0) {
        firstEntry->pNextSibling_30_ = newEntry;
        return;
    }
    while (lastSibling->pNextSibling_30_ != 0) {
        lastSibling = lastSibling->pNextSibling_30_;
    }
    lastSibling->pNextSibling_30_ = newEntry;
}
