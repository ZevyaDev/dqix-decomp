#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020545b8 {
    char unknown_0_[4];
    SafeAllocator unknown_4_[10];
    char unknown_cc_[0x460];
    SafeAllocator unknown_52c_;
    SafeAllocator unknown_540_;
    SafeAllocator unknown_554_;
    char unknown_568_[0x70];
    SafeAllocator allocator_5d8_;
};

// USA: DestroyPartyMemberSlotAllocators_020545b8
extern "C" ARM void DestroyPartyMemberSlotAllocators_020545b8(struct Struct_020545b8* slot) {
    int i;
    for (i = 0; i < 10; i++) {
        if (slot->unknown_4_[i].GetSignedAllocator()) {
            slot->unknown_4_[i].Destroy();
        }
    }
    SafeAllocator* otherAllocators[4] = { &slot->unknown_52c_, &slot->unknown_540_, &slot->unknown_554_, &slot->allocator_5d8_ };
    int allocatorIndex;
    for (allocatorIndex = 0; allocatorIndex < 4; allocatorIndex++) {
        SafeAllocator* allocator = otherAllocators[allocatorIndex];
        if (allocator->GetSignedAllocator()) {
            allocator->Destroy();
        }
    }
}
