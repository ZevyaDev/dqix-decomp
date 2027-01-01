#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_0201afd0_5 {
    void* pContainers_0_;
};

// USA: AllocateGrottoContainers_02094cdc
extern "C" ARM void AllocateGrottoContainers_02094cdc(struct Struct_0201afd0_5* grottoContainers, int containerCount, SafeAllocator* allocator) {
    grottoContainers->pContainers_0_ = allocator->Allocate(containerCount * 20);
}
