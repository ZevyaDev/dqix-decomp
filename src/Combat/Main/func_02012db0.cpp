#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"

// USA: AllocateBlock_02012db0
extern "C" ARM void* AllocateBlock_02012db0(AllocatorUnion* allocator, unsigned int size) {
    return allocator->Allocate(size);
}
