#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov028_021d9940 {
    char unknown_0_[4];
    void* pLines_4_;
    unsigned short lineCount_8_;
    unsigned short lineCapacity_a_;
};

extern "C" void InitStaffRollLine_ov028_021d987c(void*);

// USA: AllocateStaffRollLines_ov028_021d9940
extern "C" ARM void AllocateStaffRollLines_ov028_021d9940(Struct_ov028_021d9940* staffRollPlayer, SafeAllocator* allocator, unsigned int lineCapacity) {
    staffRollPlayer->pLines_4_ = allocator->Allocate(lineCapacity * 0xc);
    for (unsigned short i = 0; i < lineCapacity; i++) {
        InitStaffRollLine_ov028_021d987c((char*)staffRollPlayer->pLines_4_ + i * 0xc);
    }
    staffRollPlayer->lineCount_8_ = 0;
    staffRollPlayer->lineCapacity_a_ = (unsigned short)lineCapacity;
}
