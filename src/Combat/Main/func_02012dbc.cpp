#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"

// USA: FreeBlock_02012dbc
extern "C" ARM void FreeBlock_02012dbc(AllocatorUnion* allocator, void* block, int arg2) {
    if (arg2 == 0)
        return;
    allocator->Free(block);
}
