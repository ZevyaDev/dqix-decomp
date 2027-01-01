#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

extern "C" void SendSoundCommandsAndWait_020bdc60();
extern "C" int ClearSoundHeap_020bd99c(void* heap);
extern "C" int AddSoundHeapAllocationList_020bdc24(void* heap);

struct Struct_020bdb0c {
    HMRFAllocator* pAllocator_0_;
    SignedAllocatorList allocationLists_4_;
};

typedef void (*Type_020bdb0c)(void*, int, int, int);

// USA: RestoreSoundHeapState_020bdb0c
extern "C" ARM void RestoreSoundHeapState_020bdb0c(struct Struct_020bdb0c* heap, int heapState) {
    SignedAllocatorList* allocationList;
    int hasCalledCallback;
    SignedAllocatorHeader* allocation;
    allocation = NULL;
    hasCalledCallback = 0;
    if (heapState == 0) {
        ClearSoundHeap_020bd99c(heap);
        return;
    }
    if (heapState < heap->allocationLists_4_.numElements) {
        do {
            allocationList = (SignedAllocatorList*)heap->allocationLists_4_.ElementBefore(NULL);
            allocation = allocationList->ElementBefore(allocation);
            if (allocation != NULL) {
                do {
                    Type_020bdb0c callback = *(Type_020bdb0c*)((char*)allocation + 0xc);
                    if (callback != NULL) {
                        callback((char*)allocation + 0x20, *(int*)((char*)allocation + 8), *(int*)((char*)allocation + 0x10), *(int*)((char*)allocation + 0x14));
                        hasCalledCallback = 1;
                    }
                    allocation = allocationList->ElementBefore(allocation);
                } while (allocation != NULL);
            }
            heap->allocationLists_4_.Remove((SignedAllocatorHeader*)allocationList);
        } while (heapState < heap->allocationLists_4_.numElements);
    }
    heap->pAllocator_0_->RestoreState(heapState);
    if (hasCalledCallback) {
        SendSoundCommandsAndWait_020bdc60();
    }
    heap->pAllocator_0_->SaveCurrentState(heap->allocationLists_4_.numElements);
    AddSoundHeapAllocationList_020bdc24(heap);
}
