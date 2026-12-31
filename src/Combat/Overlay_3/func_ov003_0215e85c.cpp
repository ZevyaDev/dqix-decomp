#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov003_0215e5fc {
    char unknown_0_[8];
    void* pKeyGrids_8_;
    unsigned short keyGridCapacity_c_;
    unsigned short keyGridCount_e_;
};

// USA: AllocateKeyGrids_ov003_0215e85c
extern "C" ARM void AllocateKeyGrids_ov003_0215e85c(struct Struct_ov003_0215e5fc* keyList, class SafeAllocator* allocator, int keyGridCapacity) {
    if (allocator == NULL) {
        return;
    }
    if (keyGridCapacity < 0) {
        return;
    }
    keyList->pKeyGrids_8_ = allocator->Allocate(keyGridCapacity * 8);
    keyList->keyGridCapacity_c_ = keyGridCapacity;
    keyList->keyGridCount_e_ = 0;
}
