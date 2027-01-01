#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

extern "C" void SendSoundCommandsAndWait_020bdc60();
extern "C" int AddSoundHeapAllocationList_020bdc24(void* heap);

struct Struct_020bd99c {
    HMRFAllocator* pAllocator_0_;
    SignedAllocatorList allocationLists_4_;
};

typedef void (*Type_020bd99c)(void*, int, int, int);

// USA: ClearSoundHeap_020bd99c
extern "C" ARM int ClearSoundHeap_020bd99c(struct Struct_020bd99c* heap) {
    SignedAllocatorList* allocationList;
    int hasCalledCallback = 0;
    allocationList = (SignedAllocatorList*)heap->allocationLists_4_.ElementBefore(NULL);
    if (allocationList != NULL) {
        do {
            SignedAllocatorHeader* allocation = allocationList->ElementBefore(NULL);
            if (allocation != NULL) {
                do {
                    Type_020bd99c callback = *(Type_020bd99c*)((char*)allocation + 0xc);
                    if (callback != NULL) {
                        callback((char*)allocation + 0x20, *(int*)((char*)allocation + 8), *(int*)((char*)allocation + 0x10), *(int*)((char*)allocation + 0x14));
                        hasCalledCallback = 1;
                    }
                    allocation = allocationList->ElementBefore(allocation);
                } while (allocation != NULL);
            }
            heap->allocationLists_4_.Remove((SignedAllocatorHeader*)allocationList);
            allocationList = (SignedAllocatorList*)heap->allocationLists_4_.ElementBefore(NULL);
        } while (allocationList != NULL);
    }
    heap->pAllocator_0_->Free(3);
    if (hasCalledCallback) {
        SendSoundCommandsAndWait_020bdc60();
    }
    return AddSoundHeapAllocationList_020bdc24(heap);
}
