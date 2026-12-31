#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov025_021e20ec {
    void* pNodes_0_;
    int nodeCount_4_;
};

// USA: AllocatePathfinderNodes_ov025_021e20ec
extern "C" ARM void* AllocatePathfinderNodes_ov025_021e20ec(struct Struct_ov025_021e20ec* pathfinder, SafeAllocator* allocator) {
    pathfinder->nodeCount_4_ = 0x51;
    return pathfinder->pNodes_0_ = allocator->Allocate(pathfinder->nodeCount_4_ * 0xc);
}
