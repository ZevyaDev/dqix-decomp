#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

extern "C" void func_020bdbe0(SignedAllocatorList* arg0);

struct Struct_020bdc24 {
    HMRFAllocator* pAllocator_0_;
    SignedAllocatorList sectionList_4_;
};

// USA: AddSoundHeapSection_020bdc24
extern "C" ARM int AddSoundHeapSection_020bdc24(void* heap) {
    struct Struct_020bdc24* soundHeap = (struct Struct_020bdc24*)heap;
    void* section = soundHeap->pAllocator_0_->Allocate(0x14, 4);
    if (section == NULL) return 0;
    func_020bdbe0((SignedAllocatorList*)section);
    soundHeap->sectionList_4_.InsertAtEnd((SignedAllocatorHeader*)section);
    return 1;
}
