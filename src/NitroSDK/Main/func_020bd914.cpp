#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

struct Struct_020bd914;
extern "C" int InitSoundHeap_020bdbf0(Struct_020bd914* heap, HMRFAllocator* allocator);

// USA: CreateSoundHeap_020bd914
extern "C" ARM void* CreateSoundHeap_020bd914(void* memory, unsigned int size)
{
    unsigned int memoryEnd = (unsigned int)memory + size;
    unsigned int heap = ((unsigned int)memory + 3) & ~3;

    if (heap > memoryEnd)
        return NULL;

    unsigned int remainingSize = memoryEnd - heap;
    if (remainingSize < 0x10)
        return NULL;

    HMRFAllocator* allocator = HMRFAllocator::CreateAtLocation((void*)(heap + 0x10), remainingSize - 0x10, 0);
    if (allocator == NULL)
        return NULL;

    if (InitSoundHeap_020bdbf0((Struct_020bd914*)heap, allocator))
        return (void*)heap;

    allocator->RemoveFromTree();
    return NULL;
}
