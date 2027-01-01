#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov003_0217f280 { unsigned int allocatorSizes_0_[1]; };
extern Struct_ov003_0217f280 data_ov003_0217f280[];

// USA: CreateVocationDisplayAllocator_ov003_021536e0
extern "C" ARM void CreateVocationDisplayAllocator_ov003_021536e0(void* vocationDisplay, SafeAllocator* allocator) {
    *(void**)vocationDisplay = allocator->Allocate(0x14);
    struct Struct_ov003_0217f280 allocatorSizes = data_ov003_0217f280[1];
    for (unsigned char i = 0; i < 1; i++) {
        ((SafeAllocator*)((char*)*(void**)vocationDisplay + i * 0x14))->ResetAllocatorPointer();
        unsigned int allocatorSize = allocatorSizes.allocatorSizes_0_[i];
        void* buffer = allocator->Allocate(allocatorSize);
        ((SafeAllocator*)((char*)*(void**)vocationDisplay + i * 0x14))->CreateTypeA(buffer, allocatorSize);
    }
}
