#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

extern "C" int AddSoundHeapAllocationList_020bdc24(void* heap);

struct Struct_020bd914 {
    HMRFAllocator* pAllocator_0_;   /* 0x00 */
    SignedAllocatorList allocationLists_4_;   /* 0x04 */
};

// USA: InitSoundHeap_020bdbf0
extern "C" ARM int InitSoundHeap_020bdbf0(struct Struct_020bd914* heap, HMRFAllocator* allocator) {
    heap->allocationLists_4_.Initialize(0xc);
    heap->pAllocator_0_ = allocator;
    return AddSoundHeapAllocationList_020bdc24(heap) != 0;
}
