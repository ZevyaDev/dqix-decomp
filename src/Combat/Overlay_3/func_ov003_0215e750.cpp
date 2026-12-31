#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov003_0215e4e4 {
    void* pKeys_0_;
    unsigned short keyCapacity_4_;
    unsigned short keyCount_6_;
};

// USA: AllocateKeys_ov003_0215e750
extern "C" ARM void AllocateKeys_ov003_0215e750(struct Struct_ov003_0215e4e4* keyList, SafeAllocator* allocator, int keyCapacity) {
    if (allocator == NULL) return;
    if (keyCapacity < 0) return;
    keyList->pKeys_0_ = allocator->Allocate(keyCapacity * 0x14);
    keyList->keyCapacity_4_ = (unsigned short)keyCapacity;
    keyList->keyCount_6_ = 0;
}
