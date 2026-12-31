#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

// USA: CreateCallToArmsAllocator_02092a74
extern "C" ARM void CreateCallToArmsAllocator_02092a74(SafeAllocator* allocator, SafeAllocator* parentAllocator) {
    void* block;
    if (parentAllocator == NULL) return;
    block = parentAllocator->Allocate(0x800);
    allocator->CreateTypeA(block, 0x800);
}
