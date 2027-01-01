#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern AllocatorUnion gMainHeap_02114e20;

// USA: ReleaseBattleRecordsDialogTask_ov017_021a9714
extern "C" ARM void ReleaseBattleRecordsDialogTask_ov017_021a9714(char* task) {
    SafeAllocator* allocator = (SafeAllocator*)(task + 0xc);
    void* block = allocator->GetSignedAllocator();
    if (block != NULL) {
        allocator->Destroy();
        func_02012da4(&gMainHeap_02114e20, block);
    }
    allocator->ResetAllocatorPointer();
    task[8] = 0;
    *(int*)(task + 0x20) = 0;
    void* gameResources = GetGameResources();
    ClearFlags04((GameResources*)gameResources, 0xc0);
}
