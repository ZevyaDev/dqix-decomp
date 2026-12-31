#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_020a1e54 func_020a3bcc
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void func_020a1e54(int isPreviousReloaded);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov003_0217e36c {
    char unknown_0_[0xc];
    SafeAllocator allocator_c_;
    int bank_20_;
};

// USA: FreeBankTask_ov003_0217e36c
extern "C" ARM void FreeBankTask_ov003_0217e36c(Struct_ov003_0217e36c* task) {
    if (task->bank_20_ != 0) {
        func_020a1e54(1);
        task->bank_20_ = 0;
    }
    void* block = task->allocator_c_.GetSignedAllocator();
    task->allocator_c_.Destroy();
    func_02012da4(&gMainHeap_02114e20, block);
}
