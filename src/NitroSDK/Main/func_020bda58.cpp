#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

struct Struct_020bbf84_2 {
    HMRFAllocator* pAllocator_0_;
    SignedAllocatorList allocationLists_4_;
};

typedef void (*Type_020bbf84)(void* mem, unsigned int size, unsigned int data1, unsigned int data2);

// USA: AllocateSoundHeapMemory_020bda58
extern "C" ARM void* AllocateSoundHeapMemory_020bda58(struct Struct_020bbf84_2* heap, unsigned int size, Type_020bbf84 callback, int firstCallbackArgument, int secondCallbackArgument) {
    unsigned int blockSize = ((size + 0x1f) & ~0x1f) + 0x20;
    unsigned char* allocation = (unsigned char*)heap->pAllocator_0_->Allocate(blockSize, 0x20);
    if (allocation == NULL) {
        return NULL;
    }
    SignedAllocatorList* allocationList = (SignedAllocatorList*)heap->allocationLists_4_.ElementBefore(NULL);
    *(int*)(allocation + 0x8) = size;
    *(Type_020bbf84*)(allocation + 0xc) = callback;
    *(int*)(allocation + 0x10) = firstCallbackArgument;
    *(int*)(allocation + 0x14) = secondCallbackArgument;
    allocationList->InsertAtEnd((SignedAllocatorHeader*)allocation);
    return allocation + 0x20;
}
