#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

extern "C" void ClearSoundHeap_020bd99c(void* heap);

struct Struct_0203a950 { HMRFAllocator* pAllocator_0_; };

// USA: DestroySoundHeap_020bd984
extern "C" ARM void DestroySoundHeap_020bd984(struct Struct_0203a950* heap) {
    ClearSoundHeap_020bd99c(heap);
    heap->pAllocator_0_->RemoveFromTree();
}
