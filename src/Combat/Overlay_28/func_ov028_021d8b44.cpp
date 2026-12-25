#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov028_021d8b44 {
    char unknown_0_[0x40];
    void* pCharacterData_40_;
    SafeAllocator allocator_44_;
};

// USA: AllocateStaffRollBuffers_ov028_021d8b44
extern "C" ARM void AllocateStaffRollBuffers_ov028_021d8b44(Struct_ov028_021d8b44* staffRollPlayer, SafeAllocator* allocator) {
    if (allocator == 0) {
        return;
    }
    void* characterDataBlock = allocator->AllocateReversed(0xa000);
    staffRollPlayer->pCharacterData_40_ = (char*)characterDataBlock + 0x1000;
    staffRollPlayer->allocator_44_.ResetAllocatorPointer();
    void* allocatorBlock = allocator->AllocateReversed(0x5000);
    staffRollPlayer->allocator_44_.CreateTypeA(allocatorBlock, 0x5000);
}
