#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

// USA: CreatePlayerInfoPanelAllocators_ov023_021e71b4
// JPN: func_ov023_021e7414
extern "C" ARM void CreatePlayerInfoPanelAllocators_ov023_021e71b4(void* panel, SafeAllocator* allocator) {
    if (allocator == NULL) return;
    SafeAllocator* allocators = static_cast<SafeAllocator*>(panel);

    void* block = allocator->Allocate(0x5000);
    allocators[0].CreateTypeA(block, 0x5000);

    block = allocator->Allocate(0x3400);
    allocators[1].CreateTypeA(block, 0x3400);

#if defined(jpn)
    const unsigned int size = 0xc00;
#else
    const unsigned int size = 0xccc;
#endif
    block = allocator->Allocate(size);
    allocators[2].CreateTypeA(block, size);
}
