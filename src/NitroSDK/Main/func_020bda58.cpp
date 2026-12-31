#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

struct Struct_020bbf84_2 {
    HMRFAllocator* pAllocator_0_;
    SignedAllocatorList allocationLists_4_;
};

typedef void (*Type_020bbf84)(void* mem, unsigned int size, unsigned int data1, unsigned int data2);

// USA: AllocateSoundHeapMemory_020bda58
extern "C" ARM void* AllocateSoundHeapMemory_020bda58(struct Struct_020bbf84_2* heap, unsigned int size, Type_020bbf84 callback, int firstCallbackValue, int secondCallbackValue) {
    unsigned int blockSize = ((size + 0x1f) & ~0x1f) + 0x20;
    unsigned char* block = (unsigned char*)heap->pAllocator_0_->Allocate(blockSize, 0x20);
    if (block == NULL) {
        return NULL;
    }
    SignedAllocatorList* allocationList = (SignedAllocatorList*)heap->allocationLists_4_.ElementBefore(NULL);
    *(int*)(block + 0x8) = size;
    *(Type_020bbf84*)(block + 0xc) = callback;
    *(int*)(block + 0x10) = firstCallbackValue;
    *(int*)(block + 0x14) = secondCallbackValue;
    allocationList->InsertAtEnd((SignedAllocatorHeader*)block);
    return block + 0x20;
}
